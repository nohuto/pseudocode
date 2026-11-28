/*
 * XREFs of _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::operator() @ 0x1800A2390
 * Callers:
 *     std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Do_call @ 0x1800AB940 (std--_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std--allocator_int__void_long_--_Do_ca.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = (int)a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v5, &unk_1801E3B33, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
