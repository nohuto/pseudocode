/*
 * XREFs of ??1Transaction@NetSetup2@@QEAA@XZ @ 0x180179DDC
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$2 @ 0x180113A28 (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$2.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace_::_1_::dtor$0 @ 0x18011417B (_Microsoft--Diagnostics--AlternativeSlot--StopSlotTrace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall NetSetup2::Transaction::~Transaction(NetSetup2::Transaction *this)
{
  if ( *(_QWORD *)this )
  {
    NetSetupClose();
    *(_QWORD *)this = 0LL;
  }
}
