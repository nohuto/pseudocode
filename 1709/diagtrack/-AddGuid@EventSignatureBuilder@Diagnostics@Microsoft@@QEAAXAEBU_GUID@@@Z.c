/*
 * XREFs of ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012100C
 * Callers:
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x18000F110 (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180043A84 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x180121064 (-AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        const struct _GUID *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(this, a2->Data1);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(this, a2->Data2);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(this, a2->Data3);
  std::vector<unsigned char>::insert<unsigned char *,void>(
    (const void **)this,
    &v4,
    *((_BYTE **)this + 1),
    a2->Data4,
    (__int64)&a2[1]);
}
