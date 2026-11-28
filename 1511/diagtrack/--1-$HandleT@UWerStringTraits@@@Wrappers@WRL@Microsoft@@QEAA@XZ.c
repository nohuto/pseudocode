/*
 * XREFs of ??1?$HandleT@UWerStringTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800CD748
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ForceEscalationUpload_::_1_::dtor$3 @ 0x1800CF4F0 (_Microsoft--Diagnostics--CEscalationWorkItem--ForceEscalationUpload_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::~HandleT<WerStringTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close(a1);
}
