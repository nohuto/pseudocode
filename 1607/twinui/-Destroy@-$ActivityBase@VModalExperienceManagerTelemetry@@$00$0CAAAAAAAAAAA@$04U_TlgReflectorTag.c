/*
 * XREFs of ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18040F4C0
 * Callers:
 *     ??1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18040DD94 (--1ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18040E03C (--1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18040E068 (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18040E094 (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180417D74 (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgRefle_ea_180417D74.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  v3 = 1;
  if ( !a1[38] )
    goto LABEL_8;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_8:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[21] < 0 )
        v5 = v4[21];
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
