/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802FF088
 * Callers:
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1802FDC7C (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 *     ?StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x1802FDF88 (-StartActivity@PreActivationPackageRegistration@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x180300ED0 (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x18012D07C (TraceLoggingProviderEnabled.c)
 *     ?Instance@DesktopAppXProvider@@KAPEAV1@XZ @ 0x1802FD154 (-Instance@DesktopAppXProvider@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  struct DesktopAppXProvider *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = DesktopAppXProvider::Instance();
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
