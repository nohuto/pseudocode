/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180083B18
 * Callers:
 *     SHRegDeleteUSValueW @ 0x180083B10 (SHRegDeleteUSValueW.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800B2130 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800B21C0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800B21E0 (SHRegDeleteUSValueA.c)
 * Callees:
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // ebp
  __int32 v5; // edi
  LSTATUS result; // eax
  HKEY v10; // rcx
  HKEY v11; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) == 0 && (a3 & 0x10) == 0 )
      return 87;
    result = 0;
  }
  else
  {
    if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
      goto LABEL_7;
    result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
    if ( result )
      return result;
    v5 = 1;
  }
  if ( !v4 )
  {
LABEL_13:
    if ( v5 )
    {
      result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
      if ( !result )
      {
        v11 = a1[2];
        if ( a4 )
          return RegDeleteKeyExInternalW(v11, lpValueName, 0, 0, 0LL);
        else
          return RegDeleteValueW(v11, lpValueName);
      }
    }
    return result;
  }
LABEL_7:
  result = _PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
  if ( !result )
  {
    v10 = *a1;
    if ( a4 )
      result = RegDeleteKeyExInternalW(v10, lpValueName, 0, 0, 0LL);
    else
      result = RegDeleteValueW(v10, lpValueName);
    if ( result == 2 )
    {
      v5 = 1;
      result = 0;
    }
    if ( !result )
      goto LABEL_13;
  }
  return result;
}
