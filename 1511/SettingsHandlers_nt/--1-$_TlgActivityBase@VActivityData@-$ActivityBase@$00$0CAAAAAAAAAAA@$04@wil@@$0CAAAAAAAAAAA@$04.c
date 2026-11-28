/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800BC694
 * Callers:
 *     _wil::ActivityBase_1_35184372088832_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x1800BC894 (_wil--ActivityBase_1_35184372088832_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800BAF7C (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<1,35184372088832,5>::ActivityData,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<1,35184372088832,5>::ActivityData,35184372088832,5>(
        __int64 a1)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(*(const struct _TlgProvider_t **)(a1 + 40));
  }
  *(_DWORD *)a1 = 3;
}
