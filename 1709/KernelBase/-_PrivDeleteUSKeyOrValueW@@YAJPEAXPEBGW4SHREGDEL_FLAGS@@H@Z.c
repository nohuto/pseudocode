/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180081F48
 * Callers:
 *     SHRegDeleteUSValueW @ 0x180081F40 (SHRegDeleteUSValueW.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800B4240 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800B42D0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800B42F0 (SHRegDeleteUSValueA.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18001DE30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006D3C8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // ebp
  __int32 v5; // edi
  LSTATUS result; // eax
  HKEY v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v12; // ecx
  HKEY v13; // rcx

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
LABEL_15:
    if ( v5 )
    {
      result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
      if ( !result )
      {
        v13 = a1[2];
        if ( a4 )
          return RegDeleteKeyExInternalW((__int64)v13, lpValueName, 0, 0, 0LL);
        else
          return RegDeleteValueW(v13, lpValueName);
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
      v11 = RegDeleteKeyExInternalW((__int64)v10, lpValueName, 0, 0, 0LL);
    else
      v11 = RegDeleteValueW(v10, lpValueName);
    v12 = v11;
    if ( v11 == 2 )
      v5 = 1;
    result = 0;
    if ( v12 != 2 )
      result = v12;
    if ( !result )
      goto LABEL_15;
  }
  return result;
}
