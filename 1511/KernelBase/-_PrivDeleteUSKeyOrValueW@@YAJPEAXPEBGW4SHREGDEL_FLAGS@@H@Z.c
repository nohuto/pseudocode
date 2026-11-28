/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A16BC
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x1800A18C0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800A1950 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800A1970 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x1800A1A00 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x180054AF0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18005F890 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v7; // esi
  __int32 v8; // edi
  LSTATUS result; // eax
  HKEY v10; // rcx
  HKEY v11; // rcx

  v7 = a3 & 1;
  v8 = a3 & 0x10;
  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      goto LABEL_11;
    }
    return 87;
  }
  if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
    goto LABEL_12;
  result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
  if ( result )
    return result;
  v8 = 1;
LABEL_11:
  if ( !v7 )
  {
LABEL_19:
    if ( v8 )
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
LABEL_12:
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
      v8 = 1;
      result = 0;
    }
    if ( !result )
      goto LABEL_19;
  }
  return result;
}
