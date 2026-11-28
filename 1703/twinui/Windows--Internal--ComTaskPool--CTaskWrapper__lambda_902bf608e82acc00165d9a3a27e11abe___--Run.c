/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_902bf608e82acc00165d9a3a27e11abe___::Run @ 0x18042D710
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801877A8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18042C158 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@0@Z @ 0x18042D10C (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_902bf608e82acc00165d9a3a27e11abe___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *v2; // rcx
  HRESULT v3; // edx
  wil::ActivityThreadWatcher result; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1 + 16;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    *(wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> **)(a1 + 56),
    &result);
  Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
    v2,
    (const Microsoft::WRL::Wrappers::HString *)(v1 + 16),
    (const Microsoft::WRL::Wrappers::HString *)v1);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    *(wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> **)(v1 + 40),
    v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&result);
}
