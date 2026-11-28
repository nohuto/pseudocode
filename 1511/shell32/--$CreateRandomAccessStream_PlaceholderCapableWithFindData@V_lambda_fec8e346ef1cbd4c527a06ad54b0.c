/*
 * XREFs of ??$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@W4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@Z @ 0x18041D22C
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@Z @ 0x18041D684 (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateRandomAccessStream_PlaceholderCapableWithFindData<_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r11d

  v8 = 0;
  if ( a4 == 1 )
    v8 = 0x10000;
  return Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<enum Windows::Storage::FileAccessMode,_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_>(
           a1,
           a2,
           a2,
           a3,
           a4,
           (a3 != 0 ? 2 : 0) | (unsigned int)v8,
           a5,
           a6,
           a7,
           a8);
}
