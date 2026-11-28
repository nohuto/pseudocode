/*
 * XREFs of ?AddUInt64@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18015442C
 * Callers:
 *     ?FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCEventSignatureBuilder@23@AEBVCETWTriggerInst@23@K@Z @ 0x1801552DC (-FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 */

void __fastcall Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt64(const void **this, unsigned __int64 a2)
{
  unsigned __int64 v2; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = (((unsigned int)a2 & 0xFF000000 | ((a2 & 0xFF0000 | (((a2 << 16) | (unsigned __int16)a2 & 0xFF00) << 16)) << 16)) << 8) | ((a2 & 0xFF00000000LL | ((a2 & 0xFF0000000000LL | (((a2 >> 16) | a2 & 0xFF000000000000LL) >> 16)) >> 16)) >> 8);
  std::vector<unsigned char>::insert<unsigned char const *>(this, &v3, this[1], &v2, (__int64)&v3);
}
