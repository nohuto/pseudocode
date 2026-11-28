/*
 * XREFs of ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803E94DC
 * Callers:
 *     sub_1803E7E04 @ 0x1803E7E04 (sub_1803E7E04.c)
 *     sub_1803E80BC @ 0x1803E80BC (sub_1803E80BC.c)
 *     sub_180435FB8 @ 0x180435FB8 (sub_180435FB8.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x18043B7E8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z @ 0x1803E9F70 (-_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z.c)
 */

void __fastcall RecordApiQosResult(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const struct _FILETIME *a4,
        unsigned __int64 a5)
{
  int v8; // edi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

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
