/*
 * XREFs of ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x180438618
 * Callers:
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@Z @ 0x180438940 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
           a2);
}
