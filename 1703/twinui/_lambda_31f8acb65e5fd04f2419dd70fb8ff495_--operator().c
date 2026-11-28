/*
 * XREFs of _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x18038A5B8
 * Callers:
 *     _lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_::operator() @ 0x18038A66C (_lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_--operator().c)
 * Callees:
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180010054 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18038A880 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038B3EC (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18038D1A0 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator()(
        ComponentUIActivationParameters *params,
        __int64 a2)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> windowFactory; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  windowFactory.ptr_ = 0LL;
  v3 = CMarshaledInterface::Unmarshal<IInspectable>(
         *(CMarshaledInterface **)a2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&windowFactory);
  v4 = v3;
  if ( v3 < 0 )
    goto LABEL_6;
  v5 = ComponentUIHostedActivationManager::ActivateApplication(
         (ComponentUIHostedActivationManager *)v2,
         windowFactory.ptr_);
  v4 = v5;
  if ( !v5 )
  {
    if ( !*(_BYTE *)(v2 + 168) )
    {
      v3 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v2);
      v4 = v3;
      if ( v3 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1DDu,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v3);
        goto LABEL_9;
      }
      *(_BYTE *)(v2 + 168) = 1;
    }
    v4 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v2 + 176) = v5;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v2 + 40));
LABEL_9:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&windowFactory);
  return v4;
}
