/*
 * XREFs of SHRegQueryInfoUSKeyW @ 0x18006EEB0
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006323C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyW(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  int v10; // ebx
  int v11; // esi
  int v12; // ecx
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( enumRegFlags )
  {
    v10 = 1;
    v11 = 0;
    if ( enumRegFlags == SHREGENUM_HKCU )
    {
      v12 = 1;
    }
    else
    {
      v12 = 0;
      if ( enumRegFlags == SHREGENUM_HKLM )
        goto LABEL_6;
    }
  }
  else
  {
    v11 = 1;
    v12 = 0;
  }
  v10 = 0;
LABEL_6:
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( !v11 )
  {
    if ( v12 )
      goto LABEL_10;
    if ( !v10 )
      return 87;
  }
  if ( v12 || v11 )
  {
LABEL_10:
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegQueryInfoKeyW(
                 *(HKEY *)hUSKey,
                 0LL,
                 0LL,
                 0LL,
                 pcSubKeys,
                 pcchMaxSubKeyLen,
                 0LL,
                 pcValues,
                 pcchMaxValueNameLen,
                 0LL,
                 0LL,
                 0LL);
    goto LABEL_12;
  }
  result = 2;
LABEL_12:
  if ( v10 || v11 && result && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      return RegQueryInfoKeyW(
               *((HKEY *)hUSKey + 2),
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
  }
  return result;
}
