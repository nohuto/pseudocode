/*
 * XREFs of ??$QueueTask@V_lambda_f6505eef36eec1e9117644696674b43d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f6505eef36eec1e9117644696674b43d_@@@Z @ 0x18043EB7C
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_f6505eef36eec1e9117644696674b43d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_f6505eef36eec1e9117644696674b43d_@@@Z @ 0x18043F318 (--$WrapWithTask@V_lambda_f6505eef36eec1e9117644696674b43d_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_f6505eef36eec1e9117644696674b43d_>()
{
  __int64 v0; // rbx
  DWORD CurrentThreadId; // eax
  char *v3; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_f6505eef36eec1e9117644696674b43d_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return (unsigned int)v0;
}
