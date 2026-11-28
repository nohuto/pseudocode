/*
 * XREFs of ?_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlaceholderDownloadCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@FilePlaceholderHelper@Internal@Windows@@W4SYNC_ROOT_OPERATION_FLAGS@567@@Z @ 0x180457580
 * Callers:
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180459F20 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Windows@@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@Z @ 0x180453890 (--$Make@V-$CTaskWrapper@V_lambda_e27be34fd4d95a43152baacdc0652a1b_@@@ComTaskPool@Internal@Window.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ @ 0x180456AB0 (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_CopyFilePlaceholderToNewFileAndWait(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        __int64 a6,
        int a7,
        int a8)
{
  struct Windows::Internal::IComPoolTask **v8; // rax
  struct Windows::Internal::IComPoolTask *v9; // rbx
  __int64 v10; // rcx
  DWORD CurrentThreadId; // eax
  int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Internal::IComPoolTask *v15; // [rsp+38h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  void **v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  int v20; // [rsp+64h] [rbp-Ch]
  int v21; // [rsp+68h] [rbp-8h]

  v19 = 0;
  v20 = a7;
  *(_QWORD *)&v16 = a2;
  v21 = a8;
  *((_QWORD *)&v16 + 1) = a3;
  v17 = a4;
  v18 = a5;
  v8 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e27be34fd4d95a43152baacdc0652a1b_>,_lambda_e27be34fd4d95a43152baacdc0652a1b_>(
                                                    &v14,
                                                    &v16);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v14;
  v15 = v9;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  CurrentThreadId = GetCurrentThreadId();
  v12 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v9, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v15);
  if ( v12 >= 0 )
    return (unsigned int)CFilePlaceholderDownloadCallback::WaitForCompletion(a5);
  return (unsigned int)v12;
}
