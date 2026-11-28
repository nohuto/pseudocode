/*
 * XREFs of ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180496334
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180494FC0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

bool __fastcall IsAvailablePositionForApp(
        const wchar_t *pszAppId,
        const wchar_t *pszUserSid,
        unsigned int plsam,
        ILockScreenApplicationManager *a4)
{
  bool v5; // di
  __int64 v6; // rbx
  const wchar_t *v7; // r8
  wchar_t **rgpszAppIds; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( ((int (__fastcall *)(ILockScreenApplicationManager *, __int64, const wchar_t *))a4->GetRegisteredApps)(
         a4,
         2LL,
         pszUserSid) >= 0 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= plsam )
        break;
      v7 = rgpszAppIds[v6];
      v5 = !v7 || CompareStringOrdinal(pszAppId, -1, v7, -1, 1) == 2;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( !v5 );
    FreeRegisteredAppsList((LPVOID **)&rgpszAppIds, plsam);
  }
  return v5;
}
