/*
 * XREFs of std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x18023141C
 * Callers:
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180231C68 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180232600 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0cda23ce.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x1800EA944 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x1802341C0 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbp
  __int64 i; // rsi
  CHX_MTF_DS::UDPEntry *v10; // rdi
  CHX_MTF_DS::UDPEntry *v11; // rax
  __int64 v12; // rcx
  char v14[120]; // [rsp+38h] [rbp-130h] BYREF
  char v15[184]; // [rsp+B0h] [rbp-B8h] BYREF

  v6 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    v10 = CHX_MTF_DS::UDPEntry::UDPEntry(
            (CHX_MTF_DS::UDPEntry *)v14,
            (const struct CHX_MTF_DS::UDPEntry *)(a1 + 120 * i - 120));
    v11 = CHX_MTF_DS::UDPEntry::UDPEntry(
            (CHX_MTF_DS::UDPEntry *)v15,
            (const struct CHX_MTF_DS::UDPEntry *)(a1 + 120 * i));
    if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v12, v11, v10) )
      --i;
    CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * v6), (_DWORD *)(a1 + 120 * i));
    v6 = i;
  }
  if ( i == a3 )
  {
    CHX_MTF_DS::UDPEntry::operator=((_DWORD *)(a1 + 120 * v6), (_DWORD *)(120 * a3 + a1 - 120));
    v6 = a3 - 1;
  }
  return std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
           a1,
           v6,
           a2,
           a4);
}
