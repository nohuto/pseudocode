/*
 * XREFs of ??$QueueTask@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8831f6c3aeb341968813cc15ad115289_@@@Z @ 0x18043EAB4
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x180447680 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_8831f6c3aeb341968813cc15ad115289_@@@Z @ 0x18043F234 (--$WrapWithTask@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8831f6c3aeb341968813cc15ad115289_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  unsigned __int32 v5; // ebx
  char *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[1] = (char *)-2LL;
  v4 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_8831f6c3aeb341968813cc15ad115289_>(v7, a4);
  v5 = Windows::Internal::ComTaskPool::RunTask(2u, 2u, 0, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v7);
  return v5;
}
