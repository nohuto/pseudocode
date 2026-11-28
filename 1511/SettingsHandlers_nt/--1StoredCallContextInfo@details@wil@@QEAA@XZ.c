/*
 * XREFs of ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x18008B868
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x18008B21C (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_35184372088832_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x1800BC8A0 (_wil--ActivityBase_1_35184372088832_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x1801D45D0 (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::StoredCallContextInfo::~StoredCallContextInfo(void **this)
{
  if ( *((_BYTE *)this + 24) )
  {
    free(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
