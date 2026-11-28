/*
 * XREFs of ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0
 * Callers:
 *     ??$_Find_if@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V_lambda_c6d85d8563ab94411252765dd7170964_@@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@0V_lambda_c6d85d8563ab94411252765dd7170964_@@@Z @ 0x180029244 (--$_Find_if@PEAV-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMana.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18004AB10 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10 (-IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x1801903EC (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_ViewInstanceId@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011C570 (-get_ViewInstanceId@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewWrapperBase::IsEqual(
        ViewWrapperBase *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        bool *a3)
{
  __int64 (__fastcall *v5)(ViewWrapperBase *, unsigned int *); // rax
  int ViewInstanceId; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(ViewWrapperBase *, unsigned int *); // rax
  int v9; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = *(__int64 (__fastcall **)(ViewWrapperBase *, unsigned int *))(*(_QWORD *)this + 48LL);
  if ( v5 == ViewWrapperBase::get_ViewInstanceId )
    ViewInstanceId = ViewWrapperBase::get_ViewInstanceId(this, &v14);
  else
    ViewInstanceId = v5(this, &v14);
  v7 = ViewInstanceId;
  if ( ViewInstanceId < 0 )
  {
    v11 = 906LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(ViewWrapperBase *, unsigned int *))(*(_QWORD *)a2 + 48LL);
    if ( v8 == ViewWrapperBase::get_ViewInstanceId )
      v9 = ViewWrapperBase::get_ViewInstanceId(a2, &v13);
    else
      v9 = v8(a2, &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      *a3 = v14 == v13;
      return 0LL;
    }
    v11 = 909LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
    (const char *)v7);
  return v7;
}
