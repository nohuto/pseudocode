/*
 * XREFs of ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180020184
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x18008B22C (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 *     _wil::ActivityBase_1_35184372088832_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x1800BC8B0 (_wil--ActivityBase_1_35184372088832_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x1801D45E0 (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::StoredFailureInfo::~StoredFailureInfo(wil::StoredFailureInfo *this)
{
  wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
}
