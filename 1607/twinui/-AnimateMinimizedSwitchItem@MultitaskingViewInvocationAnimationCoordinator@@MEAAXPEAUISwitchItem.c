/*
 * XREFs of ?AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180010430
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CA0 (-SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@.c)
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CD0 (-AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@@DCompThumbnailHelpers@@YAJV_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013E60 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_2063.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewInvocationAnimationCoordinator::AnimateMinimizedSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(struct ISwitchItemElement *, _QWORD, __int64, _QWORD); // rax
  int v10; // eax
  __int64 v11; // r8
  __int64 (__fastcall *v12)(struct ISwitchItemElement *, __int64); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(struct ISwitchItemElement *, _QWORD, __int64, __int64); // rax
  int v15; // eax
  __int64 (__fastcall *v16)(struct ISwitchItemElement *, __int64, __int64, __int64); // rax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-20h]
  int v19; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v21; // [rsp+60h] [rbp+20h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v21);
  v21 = 0LL;
  LOBYTE(v6) = 0;
  LOBYTE(v7) = 0;
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_64a157c7491276baeb84d23bfd8f55fb_,_lambda_206313859f817381264bae84b9bbf37b_>(
    v6,
    v7,
    a3,
    &v21);
  if ( !*((_QWORD *)this + 11) )
  {
    v9 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, _QWORD))(*(_QWORD *)a2 + 56LL);
    v19 = v21;
    if ( (char *)v9 == (char *)CSwitchItemElement::SetComponentOpacity )
      v10 = CSwitchItemElement::SetComponentOpacity(a2, 0LL, v8, 0LL);
    else
      v10 = v9(a2, 0LL, v8, 0LL);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (const char *)(unsigned int)v10,
        v19);
    v12 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64))(*(_QWORD *)a2 + 56LL);
    v18 = v21;
    if ( (char *)v12 == (char *)CSwitchItemElement::SetComponentOpacity )
      v13 = CSwitchItemElement::SetComponentOpacity(a2, 1LL, v11, 0LL);
    else
      v13 = v12(a2, 1LL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (const char *)(unsigned int)v13,
        v18);
  }
  v14 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v14 == (char *)CSwitchItemElement::AnimateComponent )
    v15 = CSwitchItemElement::AnimateComponent(a2, 0LL, 10LL, v21);
  else
    v15 = v14(a2, 0LL, 10LL, v21);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v15,
      v18);
  v16 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v16 == (char *)CSwitchItemElement::AnimateComponent )
    v17 = CSwitchItemElement::AnimateComponent(a2, 1LL, 11LL, v21);
  else
    v17 = v16(a2, 1LL, 11LL, v21);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v17,
      v18);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v21);
}
