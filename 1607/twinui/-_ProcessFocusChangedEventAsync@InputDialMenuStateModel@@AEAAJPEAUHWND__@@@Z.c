/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A7CD0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_816eddb30843e3f215284a68aa765259_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_816eddb30843e3f215284a68aa765259_@@@Z @ 0x1803A2C84 (--$WrapWithTask@V_lambda_816eddb30843e3f215284a68aa765259_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A73CC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, HWND a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rax
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v9; // eax
  __int128 v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v12; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&v10 = this;
  *((_QWORD *)&v10 + 1) = a2;
  v3 = *((_DWORD *)this + 316);
  v4 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_816eddb30843e3f215284a68aa765259_>(&v12, &v10);
  v5 = Windows::Internal::ComTaskPool::RunTask(0, 0x102u, v3, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 960LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v6);
    return (unsigned int)v5;
  }
  if ( *((_BYTE *)this + 353) )
  {
    v9 = InputDialMenuStateModel::_DismissMenu(this);
    v5 = v9;
    if ( v9 < 0 )
    {
      v6 = (unsigned int)v9;
      v7 = 965LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
