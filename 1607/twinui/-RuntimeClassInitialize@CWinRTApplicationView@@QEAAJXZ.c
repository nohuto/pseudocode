/*
 * XREFs of ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ @ 0x18009FB1C
 * Callers:
 *     ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180089EF0 (-AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ @ 0x180087850 (-RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ.c)
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F9A0 (-GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ??$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@Z @ 0x1800CBE78 (--$Get@V_lambda_0067f30f54eb0de3635ee7c500c831b5_@@@-$CGlobals@V0ApplicationViewManagement@@@Glo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::RuntimeClassInitialize(CWinRTApplicationView *this)
{
  int ViewId; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  v8 = -1LL;
  v9 = -1LL;
  ViewId = CWinRTApplicationView::GetViewId((CWinRTApplicationView *)((char *)this + 8), &v7);
  v3 = ViewId;
  if ( ViewId < 0 )
  {
    v5 = 29LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)ViewId,
      -2);
    goto LABEL_3;
  }
  v6[0] = &v7;
  v6[1] = this;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_0067f30f54eb0de3635ee7c500c831b5_>(v6);
  ViewId = CApplicationViewBase::RuntimeClassInitialize(this);
  v3 = ViewId;
  if ( ViewId < 0 )
  {
    v5 = 41LL;
    goto LABEL_6;
  }
LABEL_3:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  return v3;
}
