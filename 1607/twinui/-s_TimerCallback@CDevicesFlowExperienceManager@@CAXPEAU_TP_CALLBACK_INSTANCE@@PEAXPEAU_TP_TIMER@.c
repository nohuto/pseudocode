/*
 * XREFs of ?s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180361B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18037D048 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDevicesFlowExperienceManager::s_TimerCallback(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  int v6; // eax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v4 = *(_QWORD *)(a2 + 56);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 56), v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v4 + 16),
      (volatile int *)a2);
  }
LABEL_8:
  v6 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(*(CharmsBarStyleFlyoutExperienceManager **)(a2 + 72));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  v8 = *(_QWORD *)(a2 + 104);
  if ( v8 )
  {
    *(_QWORD *)(a2 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
    a2,
    v7);
}
