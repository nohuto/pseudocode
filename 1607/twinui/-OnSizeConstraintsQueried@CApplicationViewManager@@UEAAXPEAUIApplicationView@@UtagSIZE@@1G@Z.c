/*
 * XREFs of ?OnSizeConstraintsQueried@CApplicationViewManager@@UEAAXPEAUIApplicationView@@UtagSIZE@@1G@Z @ 0x180088880
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?SizeConstraintsQueried@CWin32ApplicationView@@UEAAJIUtagSIZE@@0@Z @ 0x18009CFF0 (-SizeConstraintsQueried@CWin32ApplicationView@@UEAAJIUtagSIZE@@0@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationViewManager::OnSizeConstraintsQueried(
        CApplicationViewManager *this,
        int (***a2)(CWin32ApplicationView *__hidden this, const struct _GUID *, void **),
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned __int16 a5)
{
  CWin32ApplicationView *v6; // rcx
  int (*v7)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // di
  int (*v12)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v13)(CWin32ApplicationView *__hidden, unsigned int, struct tagSIZE, struct tagSIZE); // rax
  int v14; // eax
  CWin32ApplicationView *v15; // rcx
  int v16; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CWin32ApplicationView *v18; // [rsp+68h] [rbp+28h] BYREF
  struct tagSIZE v19; // [rsp+70h] [rbp+30h]
  struct tagSIZE v20; // [rsp+78h] [rbp+38h]

  v20 = a4;
  v19 = a3;
  v18 = 0LL;
  if ( a2 )
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*a2)[1])(a2);
  v6 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = **a2;
  if ( v7 == CWin32ApplicationView::QueryInterface )
    Interface = CWin32ApplicationView::QueryInterface(
                  (CWin32ApplicationView *)a2,
                  &GUID_dcf504eb_598b_4411_ac89_cf48aba70af1,
                  (void **)&v18);
  else
    Interface = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, CWin32ApplicationView **))v7)(
                  a2,
                  &GUID_dcf504eb_598b_4411_ac89_cf48aba70af1,
                  &v18);
  if ( Interface < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DD,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)Interface,
      v16);
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  v12 = (*a2)[2];
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      a2,
      v9,
      v10);
  else
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))v12)(a2);
  if ( v11 )
  {
    v13 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, unsigned int, struct tagSIZE, struct tagSIZE))(*(_QWORD *)v18 + 24LL);
    v14 = v13 == CWin32ApplicationView::SizeConstraintsQueried
        ? CWin32ApplicationView::SizeConstraintsQueried(v18, a5, v19, v20)
        : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v13)(v18, a5, v19, v20);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DF,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v14,
        v16);
  }
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
