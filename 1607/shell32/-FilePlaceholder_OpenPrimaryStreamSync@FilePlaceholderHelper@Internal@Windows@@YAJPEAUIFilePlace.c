/*
 * XREFs of ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x18040E008
 * Callers:
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804386D4 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_3bfc3b5ee15e58d12224efb26516.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438758 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_la.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@Z @ 0x180438940 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180463D88 (-FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@.c)
 * Callees:
 *     ??$FilePlaceholderSyncActionForObject@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBU_GUID@@PEAPEAXAEBV_lambda_f26b0417c056da45118334f612bd905b_@@@Z @ 0x18040CC1C (--$FilePlaceholderSyncActionForObject@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlacehold.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        _QWORD *a7,
        __int64 a8)
{
  __int128 v8; // xmm0
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+3Ch] [rbp-3Ch]
  int v13; // [rsp+40h] [rbp-38h]
  __int128 v14; // [rsp+44h] [rbp-34h]
  _QWORD *v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  v10 = a1;
  v8 = *a6;
  v12 = a3;
  v13 = a4;
  v14 = v8;
  v11 = a2;
  v15 = a7;
  v16 = a8;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject<_lambda_f26b0417c056da45118334f612bd905b_>(
           a5,
           a2,
           (__int64)a6,
           a7,
           (__int64)&v10);
}
