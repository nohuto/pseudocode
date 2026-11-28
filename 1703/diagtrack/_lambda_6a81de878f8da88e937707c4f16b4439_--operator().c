/*
 * XREFs of _lambda_6a81de878f8da88e937707c4f16b4439_::operator() @ 0x1800F66B4
 * Callers:
 *     std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Do_call @ 0x1800FAF50 (std--_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std--allocator_int__void_long_--_Do_ca.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall lambda_6a81de878f8da88e937707c4f16b4439_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = (int)a2;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v5, &unk_1801CCC74, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
