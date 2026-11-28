/*
 * XREFs of ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x18027AFCC
 * Callers:
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x180277E70 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180277F18 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012C50C (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x180160268 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 */

unsigned __int64 __fastcall std::vector<CHX_MTF_DS::UDPEntry>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  signed __int64 v5; // rdi
  unsigned __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    v5 = a2 - *a1;
    result = (unsigned __int64)(v5 + ((unsigned __int128)(v5 * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1 + 120 * (v5 / 120);
LABEL_11:
      result = CHX_MTF_DS::UDPEntry::UDPEntry(v7, v8);
    }
  }
  a1[1] += 120LL;
  return result;
}
