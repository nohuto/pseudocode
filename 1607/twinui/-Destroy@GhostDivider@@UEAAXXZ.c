/*
 * XREFs of ?Destroy@GhostDivider@@UEAAXXZ @ 0x1803DCC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18019D160 (-InternalRelease@-$ComPtr@VCVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@YAJV_lambda_f07b073e10535e10007a5aaae1891d57_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803DC864 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbna.c)
 *     _lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_ @ 0x1803DCA74 (_lambda_f07b073e10535e10007a5aaae1891d57_--_lambda_f07b073e10535e10007a5aaae1891d57_.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180425320 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804257FC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

void __fastcall GhostDivider::Destroy(GhostDivider *this)
{
  int v2; // ebx
  __int64 *v3; // rax
  __int64 v4; // rdx
  int Animation; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+58h] [rbp+10h] BYREF
  volatile int *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = -2147467259;
  if ( !*((_QWORD *)this + 7) )
    goto LABEL_6;
  v10 = (volatile int *)this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
  v9 = (volatile int *)this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v8);
  v3 = lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_(&v11, (__int64 *)&v9);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_f07b073e10535e10007a5aaae1891d57_>(
                (volatile int **)v3,
                v4,
                &v8);
  v2 = Animation;
  if ( Animation >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           v6,
           3LL,
           v8);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)(unsigned int)Animation);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<CVirtualDesktopForegroundPolicy>::InternalRelease(&v10);
  if ( v2 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)(unsigned int)v2);
    DestroyWindow(*((HWND *)this + 3));
  }
}
