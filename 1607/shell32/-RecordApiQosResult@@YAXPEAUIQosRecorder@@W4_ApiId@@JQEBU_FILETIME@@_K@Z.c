/*
 * XREFs of ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x18040E878
 * Callers:
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 *     _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::operator() @ 0x180453B58 (_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_--operator().c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z @ 0x18040F25C (-_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z.c)
 */

void __fastcall RecordApiQosResult(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const struct _FILETIME *a4,
        unsigned __int64 a5)
{
  int v8; // r9d
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v9 = 0;
    _ComputeDuration(a4, &v9);
    v8 = -1;
    if ( a5 < 0xFFFFFFFF )
      v8 = a5;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(a1, a2, a3, v9, v8);
  }
}
