/*
 * XREFs of SHRegQueryInfoUSKeyA @ 0x1800B2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006323C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegQueryInfoKeyA @ 0x18006B460 (RegQueryInfoKeyA.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyA(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  int v10; // esi
  int v11; // ecx
  int v12; // ebx
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( enumRegFlags )
  {
    v12 = 1;
    v10 = 0;
    if ( enumRegFlags == SHREGENUM_HKCU )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      if ( enumRegFlags == SHREGENUM_HKLM )
        goto LABEL_8;
    }
  }
  else
  {
    v10 = 1;
    v11 = 0;
  }
  v12 = 0;
LABEL_8:
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( !v10 )
  {
    if ( v11 )
      goto LABEL_17;
    if ( !v12 )
      return 87;
  }
  if ( v11 || v10 )
  {
LABEL_17:
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegQueryInfoKeyA(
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
    goto LABEL_19;
  }
  result = 2;
LABEL_19:
  if ( v12 || v10 && result && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      return RegQueryInfoKeyA(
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
