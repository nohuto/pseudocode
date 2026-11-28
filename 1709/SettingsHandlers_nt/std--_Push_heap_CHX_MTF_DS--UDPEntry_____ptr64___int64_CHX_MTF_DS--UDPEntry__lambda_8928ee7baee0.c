/*
 * XREFs of std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802326C4
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18023141C (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7bae.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x1800EA944 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x1802341C0 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct CHX_MTF_DS::UDPEntry *a4)
{
  __int64 v6; // rdi
  __int64 v8; // rax
  bool i; // cc
  CHX_MTF_DS::UDPEntry *v10; // rbx
  CHX_MTF_DS::UDPEntry *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbp
  char v15[120]; // [rsp+28h] [rbp-130h] BYREF
  char v16[184]; // [rsp+A0h] [rbp-B8h] BYREF

  v6 = a2;
  v8 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v13 )
  {
    v13 = v8;
    if ( !i )
      break;
    v10 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v15, a4);
    v11 = CHX_MTF_DS::UDPEntry::UDPEntry(
            (CHX_MTF_DS::UDPEntry *)v16,
            (const struct CHX_MTF_DS::UDPEntry *)(a1 + 120 * v13));
    if ( !(unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v12, v11, v10) )
      break;
    CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * v6), (_DWORD *)(a1 + 120 * v13));
    v6 = v13;
    v8 = (v13 - 1) / 2;
  }
  return CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * v6), a4);
}
