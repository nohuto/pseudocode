/*
 * XREFs of ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320
 * Callers:
 *     ?PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180114ECC (-PopulateSelectFieldsTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@.c)
 *     ?PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180115360 (-PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154358 (-AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddUInt16@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801543B0 (-AddUInt16@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddUInt64@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18015442C (-AddUInt64@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180112B8C (--$_Insert_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator@V-$_Vec.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::insert<unsigned char const *>(
        const void **a1,
        _QWORD *a2,
        _BYTE *a3,
        const void *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  _QWORD *result; // rax

  v5 = a3 - (_BYTE *)*a1;
  std::vector<unsigned char>::_Insert_range<unsigned char const *>(a1, a3, a4, a5);
  result = a2;
  *a2 = (char *)*a1 + v5;
  return result;
}
