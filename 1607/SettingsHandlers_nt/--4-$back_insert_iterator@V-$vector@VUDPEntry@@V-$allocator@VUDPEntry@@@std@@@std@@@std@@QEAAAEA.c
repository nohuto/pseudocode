/*
 * XREFs of ??4?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@QEAAAEAV01@$$QEAVUDPEntry@@@Z @ 0x1801727CC
 * Callers:
 *     ??$_Transform@PEAPEAUUDPLexTerm@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAUUDPLexTerm@@0V10@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@Z @ 0x180171E90 (--$_Transform@PEAPEAUUDPLexTerm@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPE.c)
 *     ??$_Transform@PEAPEAVUDPEntry@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAVUDPEntry@@0V10@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@Z @ 0x180171F40 (--$_Transform@PEAPEAVUDPEntry@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPEnt.c)
 * Callees:
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C144 (-_Reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 **__fastcall std::back_insert_iterator<std::vector<UDPEntry>>::operator=(__int64 **a1, unsigned __int64 a2)
{
  __int64 *v2; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx

  v2 = *a1;
  v5 = (*a1)[1];
  if ( a2 >= v5 || *v2 > a2 )
  {
    if ( v5 == v2[2] )
      std::vector<UDPEntry>::_Reserve(*a1);
    v7 = v2[1];
    if ( v7 )
    {
      v8 = a2;
      goto LABEL_11;
    }
  }
  else
  {
    v6 = (__int64)(a2 - *v2) / 104;
    if ( v5 == v2[2] )
      std::vector<UDPEntry>::_Reserve(*a1);
    v7 = v2[1];
    if ( v7 )
    {
      v8 = *v2 + 104 * v6;
LABEL_11:
      UDPEntry::UDPEntry(v7, v8);
    }
  }
  v2[1] += 104LL;
  return a1;
}
