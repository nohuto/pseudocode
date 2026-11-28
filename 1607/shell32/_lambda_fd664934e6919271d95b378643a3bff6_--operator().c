/*
 * XREFs of _lambda_fd664934e6919271d95b378643a3bff6_::operator() @ 0x180439648
 * Callers:
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438758 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_la.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18025BF94 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x18043C218 (-InheritCallerEnterpriseContextWithNetworkOverride@EdpHelpers@@YAJPEAXPEAPEAX@Z.c)
 *     ?RestoreEnterpriseContext@EdpHelpers@@YAXPEAX@Z @ 0x18043D410 (-RestoreEnterpriseContext@EdpHelpers@@YAXPEAX@Z.c)
 */

__int64 __fastcall lambda_fd664934e6919271d95b378643a3bff6_::operator()(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  EdpHelpers *v8; // rbx
  void **v9; // rax
  void **v10; // r8
  int RandomAccessStreamOnFileWithOptions; // ebx
  void *v12; // rdx
  _DWORD v14[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  HANDLE hObject; // [rsp+48h] [rbp-18h] BYREF

  v8 = (EdpHelpers *)a1[2];
  v14[2] = a5;
  v15 = *a1;
  v16 = *((_DWORD *)a1 + 2);
  hObject = 0LL;
  v17 = 0LL;
  v14[0] = a3;
  v14[1] = a4;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  RandomAccessStreamOnFileWithOptions = EdpHelpers::InheritCallerEnterpriseContextWithNetworkOverride(v8, v9, v10);
  if ( RandomAccessStreamOnFileWithOptions >= 0 )
  {
    RandomAccessStreamOnFileWithOptions = CreateRandomAccessStreamOnFileWithOptions(a2, v14, a6, a7);
    EdpHelpers::RestoreEnterpriseContext((EdpHelpers *)hObject, v12);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)RandomAccessStreamOnFileWithOptions;
}
