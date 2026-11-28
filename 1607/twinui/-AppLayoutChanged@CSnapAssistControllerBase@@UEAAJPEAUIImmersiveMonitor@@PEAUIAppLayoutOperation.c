/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18005C420
 * Callers:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278 (_lambda_b97f6338922ac33e763b003ae07478e0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_f660f65b4bec29a83d826782042c968a_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_f660f65b4bec29a83d826782042c968a_@@@Z @ 0x180009938 (--$MakeMultitaskingViewTaskCallback@V_lambda_f660f65b4bec29a83d826782042c968a_@@@@YAJPEAPEAUIMul.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800437B4 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::AppLayoutChanged(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  __int64 (__fastcall *v5)(CAppLayoutOperation *, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  __int64 (__fastcall *v7)(__int64, unsigned int); // rax
  int v8; // eax
  _QWORD *v9; // rdx
  int MultitaskingViewTask; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, __int64, _QWORD); // rax
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v20; // [rsp+50h] [rbp+20h] BYREF
  struct IAppLayout *v21; // [rsp+58h] [rbp+28h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v5 = *(__int64 (__fastcall **)(CAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)a3 + 48LL);
  if ( v5 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(a3, &v21);
  else
    NewAppLayout = v5(a3, &v21);
  if ( NewAppLayout < 0 )
    goto LABEL_13;
  v7 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)v21 + 80LL);
  v8 = v7 == CAppLayout::GetItemCountOfType ? CAppLayout::GetItemCountOfType((__int64)v21, 4u) : v7((__int64)v21, 4u);
  if ( v8 == 1 )
    goto LABEL_13;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
  MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_f660f65b4bec29a83d826782042c968a_>(&v20, v9);
  v11 = MultitaskingViewTask;
  if ( MultitaskingViewTask < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)MultitaskingViewTask,
      v18[0]);
LABEL_22:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    goto LABEL_14;
  }
  *(_QWORD *)v18 = 0LL;
  v12 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
          (_QWORD *)this + 1,
          (__int64)v18);
  v11 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v17 = 144LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)v16,
      v18[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
    goto LABEL_22;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v18 + 24LL);
  if ( v13 == CMultitaskingViewServiceProvider::QueueTask )
    v14 = CMultitaskingViewServiceProvider::QueueTask(*(_QWORD *)v18, v20, 0LL);
  else
    v14 = v13(*(_QWORD *)v18, v20, 0LL);
  v11 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 147LL;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
LABEL_13:
  v11 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v11;
}
