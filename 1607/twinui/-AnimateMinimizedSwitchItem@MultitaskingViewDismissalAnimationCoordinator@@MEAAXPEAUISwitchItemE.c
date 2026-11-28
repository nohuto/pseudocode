/*
 * XREFs of ?AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18000FF60
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CD0 (-AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@@DCompThumbnailHelpers@@YAJV_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013F2C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b57.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewDismissalAnimationCoordinator::AnimateMinimizedSwitchItem(
        MultitaskingViewDismissalAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(struct ISwitchItemElement *, _QWORD, __int64, __int64); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(struct ISwitchItemElement *, __int64, __int64, __int64); // rax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
  v13 = 0LL;
  LOBYTE(v5) = 0;
  LOBYTE(v6) = 0;
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_761591aeddd72f295a970ac6e0cc3602_,_lambda_9b577220311cb778785b8f619b26c810_>(
    v5,
    v6,
    a3,
    &v13);
  v7 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v7 == (char *)CSwitchItemElement::AnimateComponent )
    v8 = CSwitchItemElement::AnimateComponent(a2, 0LL, 12LL, v13);
  else
    v8 = v7(a2, 0LL, 12LL, v13);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v8,
      v11);
  v9 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( (char *)v9 == (char *)CSwitchItemElement::AnimateComponent )
    v10 = CSwitchItemElement::AnimateComponent(a2, 1LL, 12LL, v13);
  else
    v10 = v9(a2, 1LL, 12LL, v13);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v10,
      v11);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v13);
}
