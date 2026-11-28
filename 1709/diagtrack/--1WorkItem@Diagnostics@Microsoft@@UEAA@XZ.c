/*
 * XREFs of ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DD608
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::Execute_::_1_::dtor$9 @ 0x1800DE895 (_Microsoft--Diagnostics--EscalationEngine--Execute_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$1 @ 0x1800E842B (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::WorkItem::~WorkItem(Microsoft::Diagnostics::WorkItem *this, __int64 a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::WorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 24, a2);
}
