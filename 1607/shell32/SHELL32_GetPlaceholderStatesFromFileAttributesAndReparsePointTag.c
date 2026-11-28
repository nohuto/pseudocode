/*
 * XREFs of SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0
 * Callers:
 *     ?InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x18005B0E0 (-InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180195D30 (-_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@Z @ 0x180438940 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180463FAC (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804640F0 (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(__int16 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a1 & 0x400) == 0 || a2 != -2147483627 )
  {
    LODWORD(result) = 4;
LABEL_3:
    result = (unsigned int)result | 2;
    goto LABEL_4;
  }
  if ( (a1 & 0x200) == 0 )
    goto LABEL_3;
LABEL_4:
  if ( (a1 & 0x1000) == 0 )
    return (unsigned int)result | 1;
  return result;
}
