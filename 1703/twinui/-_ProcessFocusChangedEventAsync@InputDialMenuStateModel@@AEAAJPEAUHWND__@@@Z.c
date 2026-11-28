/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A6830
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_8431832211a0211aab2094db07cb0385___ @ 0x1802A3794 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_8431832211a0211aab2094db07cb0385___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(
        InputDialMenuStateModel *this,
        HWND__ *focusedWindow)
{
  unsigned int callbackCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v4; // rax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_8431832211a0211aab2094db07cb0385> v8; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+60h] [rbp+8h] BYREF

  v8.__this = this;
  v8.focusedWindow = focusedWindow;
  callbackCallingContext = this->_callbackCallingContext;
  v4 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_8431832211a0211aab2094db07cb0385___(&v10, &v8);
  v5 = Windows::Internal::ComTaskPool::RunTask(
         MTA,
         (Windows::Internal::TaskOptions)258,
         callbackCallingContext,
         0,
         v4->ptr_,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  if ( v5 < 0 )
  {
    v6 = 1057;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v5);
    return (unsigned int)v5;
  }
  if ( this->_hasInputDialBeenUsed )
  {
    v5 = InputDialMenuStateModel::_DismissMenu(this);
    if ( v5 < 0 )
    {
      v6 = 1062;
      goto LABEL_3;
    }
  }
  return 0LL;
}
