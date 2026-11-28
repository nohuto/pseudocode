/*
 * XREFs of ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18001E358
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18001A2C8 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802C8AD0 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802C8EC8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_6a44a64674190f56c0f85edd0cec3fde___ @ 0x180013F50 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_6a44a64674190f56c0f85edd0cec3fde___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MenuSection::Invoke(MenuSection *this, unsigned int itemId, const wchar_t *appId)
{
  unsigned int callbackCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v4; // rax
  HRESULT v5; // ebx
  MenuSection::Invoke::__l4::<lambda_6a44a64674190f56c0f85edd0cec3fde> v7; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+60h] [rbp+8h] BYREF

  v7.__this = this;
  v7.itemId = itemId;
  v7.appId = appId;
  callbackCallingContext = this->_callbackCallingContext;
  v4 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_6a44a64674190f56c0f85edd0cec3fde___(&v9, &v7);
  v5 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, callbackCallingContext, 0, v4->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4Eu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v5);
  return (unsigned int)v5;
}
