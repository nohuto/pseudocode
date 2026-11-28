/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804386D4
 * Callers:
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<unsigned long,_lambda_3bfc3b5ee15e58d12224efb2651682ad_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        _QWORD *a10)
{
  int v11; // r9d

  *a10 = 0LL;
  if ( (a4 & 3) == 3 )
    return SHManagedCreateStreamOnFile(a1, (unsigned int)a5, 128LL);
  v11 = a7;
  if ( (_DWORD)a6 == 1 )
    v11 = a7 | 0x10000;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
           a2,
           0LL,
           0,
           v11,
           0LL,
           (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
           a10,
           0LL);
}
