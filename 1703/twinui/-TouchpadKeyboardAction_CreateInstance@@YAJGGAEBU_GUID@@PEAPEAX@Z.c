/*
 * XREFs of ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x180479058
 * Callers:
 *     _lambda_2df82a1b8086591ea2fbe8fc9e67f433_::operator() @ 0x180478268 (_lambda_2df82a1b8086591ea2fbe8fc9e67f433_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadKeyboardAction@@AEAG1@Z @ 0x180478CF8 (--$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouch.c)
 */

__int64 __fastcall TouchpadKeyboardAction_CreateInstance(
        unsigned __int16 modifierKeys,
        unsigned __int16 vKey,
        const _GUID *ppv,
        void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 arg1; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TouchpadKeyboardAction> keyboardAction; // [rsp+40h] [rbp+18h] BYREF

  arg2 = vKey;
  arg1 = modifierKeys;
  *a4 = 0LL;
  keyboardAction.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&keyboardAction);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
         &keyboardAction.ptr_,
         &arg1,
         &arg2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = keyboardAction.ptr_->QueryInterface(keyboardAction.ptr_, &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff, a4);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x61u,
        "shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
        v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x60u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&keyboardAction);
  return v6;
}
