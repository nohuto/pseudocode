/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1805317C0
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x18052C970 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18052D830 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18052E32C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180531228 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805316D4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall ValidateParams(void *a1, const unsigned __int16 *a2, void **a3)
{
  unsigned __int8 v3; // bl
  unsigned int v4; // r10d
  unsigned __int64 v6; // r9

  v3 = (unsigned __int8)a1;
  *a3 = 0LL;
  v4 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)((_BYTE)a1 - 1) & 1) == 0 && ((unsigned __int8)a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)(((unsigned __int8)a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v3 & 2) != 0)) != 0)
    || (LOBYTE(a1) = (v3 & (unsigned __int8)((v3 & 0xF0) - 1) & 0x10) == 0,
        ((unsigned __int8)a1 & ((v3 & 0x10) != 0)) != 0) )
  {
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      return (unsigned int)_AllocStringWorker<CTLocalAllocPolicy>(a1, (__int64)a2, a2, v6, 1LL, a3);
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, (LPWSTR *)a3);
    }
  }
  return v4;
}
