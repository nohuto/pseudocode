/*
 * XREFs of ?AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154358
 * Callers:
 *     ?FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCEventSignatureBuilder@23@AEBVCETWTriggerInst@23@K@Z @ 0x1801552DC (-FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 *     ?AddUInt16@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801543B0 (-AddUInt16@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CEventSignatureBuilder::AddGuid(
        Microsoft::Diagnostics::CEventSignatureBuilder *this,
        const struct _GUID *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(this, a2->Data1);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt16(this, a2->Data2);
  Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt16(this, a2->Data3);
  std::vector<unsigned char>::insert<unsigned char const *>(
    (const void **)this,
    &v4,
    *((_BYTE **)this + 1),
    a2->Data4,
    (__int64)&a2[1]);
}
