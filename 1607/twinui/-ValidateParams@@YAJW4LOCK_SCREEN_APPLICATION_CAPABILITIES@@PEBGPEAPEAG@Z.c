/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180032060
 * Callers:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18003157C (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180593460 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x1805942B8 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180597E5C (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180032100 (SHGetUserSid.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180101200 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1802DABFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall ValidateParams(__int64 a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  unsigned __int8 v4; // dl
  int v6; // edi
  unsigned __int64 v8; // rbx
  unsigned __int16 **v9; // [rsp+20h] [rbp-38h]
  unsigned __int64 *v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+30h] [rbp-28h]

  v4 = a1;
  *a3 = 0LL;
  v6 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)(a1 - 1) & 1) == 0 && (a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v4 & 2) != 0)) != 0)
    || (v4 & 0x10) != 0 && (v4 & (unsigned __int8)((v4 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a2[v8] );
      *a3 = 0LL;
      if ( v8 + 1 < v8 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v8 + 1, a3);
        if ( v6 >= 0 )
          StringCchCopyNExW(*a3, v8 + 1, a2, v8, v9, v10, v11);
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, a3);
    }
  }
  return (unsigned int)v6;
}
