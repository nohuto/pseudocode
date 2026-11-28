/*
 * XREFs of ?push_back@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z @ 0x18016C958
 * Callers:
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@0V10@@Z @ 0x1801417D8 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0UDPEntry@@QEAA@AEBV0@@Z @ 0x1801453D0 (--0UDPEntry@@QEAA@AEBV0@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C144 (-_Reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
UDPEntry *__fastcall std::vector<UDPEntry>::push_back(__int64 *a1, const struct UDPEntry *a2)
{
  unsigned __int64 v4; // rcx
  UDPEntry *result; // rax
  __int64 v6; // rdi
  UDPEntry *v7; // rcx
  UDPEntry *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (UDPEntry *)std::vector<UDPEntry>::_Reserve(a1);
    v8 = (UDPEntry *)a1[1];
    if ( v8 )
      result = UDPEntry::UDPEntry(v8, a2);
  }
  else
  {
    result = (UDPEntry *)((unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63);
    v6 = ((__int64)a2 - *a1) / 104;
    if ( v4 == a1[2] )
      result = (UDPEntry *)std::vector<UDPEntry>::_Reserve(a1);
    v7 = (UDPEntry *)a1[1];
    if ( v7 )
      result = UDPEntry::UDPEntry(v7, (const struct UDPEntry *)(*a1 + 104 * v6));
  }
  a1[1] += 104LL;
  return result;
}
