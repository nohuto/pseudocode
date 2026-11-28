/*
 * XREFs of WPP_SF_sS_IPV6_q @ 0x1C0148C94
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sS_IPV6_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, __int64 a6, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  const wchar_t *v9; // r9
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = L"NULL";
  if ( a5 )
    v9 = a5;
  do
    ++v6;
  while ( aWfpalelogendpo[v6] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
           22LL,
           "WfpAleLogEndpointNrtRecordInfo",
           v6 + 1,
           v9,
           2 * v8,
           a6,
           16LL,
           va,
           8LL,
           0LL);
}
