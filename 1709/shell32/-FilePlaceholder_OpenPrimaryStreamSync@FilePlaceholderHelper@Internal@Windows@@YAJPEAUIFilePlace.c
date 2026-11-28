/*
 * XREFs of ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803D76CC
 * Callers:
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D6CC4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D7608 (-FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@.c)
 * Callees:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D6010 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionForObject__lambda_f26b0417c05.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct IUnknown *a5,
        __int64 a6,
        _QWORD *a7)
{
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___(
           a5,
           a2,
           a6,
           a7);
}
