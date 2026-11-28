/*
 * XREFs of ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180459244
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803E5740 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x18041D3AC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_f25c3108c09649227a5264eab6925f2a_@@@Z @ 0x18041D514 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@Z @ 0x18041D684 (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 *     ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804296F0 (-_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804590A4 (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804591EC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180459324 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
        Windows::Internal::FilePlaceholderHelper *this,
        int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( ((unsigned __int16)this & 0x400) != 0 && a2 == -2147483627 )
  {
    if ( ((unsigned __int16)this & 0x200) != 0 )
      goto LABEL_7;
  }
  else
  {
    LODWORD(result) = 4;
  }
  result = (unsigned int)result | 2;
LABEL_7:
  if ( ((unsigned __int16)this & 0x1000) == 0 )
    return (unsigned int)result | 1;
  return result;
}
