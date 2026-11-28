/*
 * XREFs of ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ @ 0x180087850
 * Callers:
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ @ 0x18009FB1C (-RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ.c)
 * Callees:
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ??$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_1b0c182535871ea6c5139e310f080a01_@@@Z @ 0x1800CBE1C (--$Get@V_lambda_1b0c182535871ea6c5139e310f080a01_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::RuntimeClassInitialize(CApplicationViewBase *this)
{
  CWinRTApplicationView *v2; // rcx
  __int64 (__fastcall *v3)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int ViewId; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  v10 = -1LL;
  v11 = -1LL;
  v2 = (CApplicationViewBase *)((char *)this + 8);
  v3 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*((_QWORD *)this + 1) + 24LL);
  if ( v3 == CWinRTApplicationView::GetViewId )
    ViewId = CWinRTApplicationView::GetViewId(v2, &v9);
  else
    ViewId = v3(v2, &v9);
  v5 = ViewId;
  if ( ViewId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)ViewId,
      -2);
  }
  else
  {
    v8[0] = &v9;
    v8[1] = this;
    GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_1b0c182535871ea6c5139e310f080a01_>(v8);
    if ( (unsigned int)EdpGetIsManaged(v6) )
      *((_BYTE *)this + 40) = 1;
    v5 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  return v5;
}
