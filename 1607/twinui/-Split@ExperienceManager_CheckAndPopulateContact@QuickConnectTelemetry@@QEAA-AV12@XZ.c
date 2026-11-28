/*
 * XREFs of ?Split@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA?AV12@XZ @ 0x18036C3EC
 * Callers:
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x180369788 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x180368DF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *__fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::Split(
        const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a1,
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v4 = SRWLock;
  ++*(_DWORD *)(*((_QWORD *)a1 + 6) + 72LL);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(a2, a1);
  return a2;
}
