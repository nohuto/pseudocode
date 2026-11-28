/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438758
 * Callers:
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<enum Windows::Storage::FileAccessMode,_lambda_fd664934e6919271d95b378643a3bff6_>(
        int a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 *a9,
        _QWORD *a10,
        __int64 a11)
{
  int v12; // r9d

  *a10 = 0LL;
  if ( (a4 & 3) == 3 )
    return lambda_fd664934e6919271d95b378643a3bff6_::operator()(a11, a1, a5, a6, a8, (__int64)a9, (__int64)a10);
  v12 = a7;
  if ( (_DWORD)a6 == 1 )
    v12 = a7 | 0x10000;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
           a2,
           1LL,
           0,
           v12,
           0LL,
           a9,
           a10,
           0LL);
}
