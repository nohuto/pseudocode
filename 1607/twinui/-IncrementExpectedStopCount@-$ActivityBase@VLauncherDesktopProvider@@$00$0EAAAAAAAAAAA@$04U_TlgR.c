/*
 * XREFs of ?IncrementExpectedStopCount@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D12D0
 * Callers:
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D48 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D90 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4DD8 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1804BB890 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
