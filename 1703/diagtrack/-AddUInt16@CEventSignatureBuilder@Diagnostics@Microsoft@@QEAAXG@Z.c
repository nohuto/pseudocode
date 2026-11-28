/*
 * XREFs of ?AddUInt16@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801543B0
 * Callers:
 *     ?AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154358 (-AddGuid@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 */

void __fastcall Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt16(
        Microsoft::Diagnostics::CEventSignatureBuilder *this,
        u_short a2)
{
  u_short v3; // ax
  _BYTE *v4; // r8
  u_short v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+42h] [rbp+Ah] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = htons(a2);
  v4 = (_BYTE *)*((_QWORD *)this + 1);
  v5 = v3;
  std::vector<unsigned char>::insert<unsigned char const *>((const void **)this, &v7, v4, &v5, (__int64)&v6);
}
