/*
 * XREFs of ?_CopyFilePlaceholderToNewFileAndWait@CFSTransfer@@AEAAJPEBG0PEAUIFilePlaceholder@@PEAVCFilePlaceholderDownloadCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@FilePlaceholderHelper@Internal@Windows@@W4SYNC_ROOT_OPERATION_FLAGS@567@@Z @ 0x18043A5C8
 * Callers:
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x18043E5B0 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_2c389add28feefa914907aa1f9ef0b58_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_2c389add28feefa914907aa1f9ef0b58_@@@Z @ 0x180435898 (--$Make@V-$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Window.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ @ 0x18043990C (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ.c)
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
  __int64 v10; // rsi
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
  v8 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2c389add28feefa914907aa1f9ef0b58_>,_lambda_2c389add28feefa914907aa1f9ef0b58_ const &>(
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
