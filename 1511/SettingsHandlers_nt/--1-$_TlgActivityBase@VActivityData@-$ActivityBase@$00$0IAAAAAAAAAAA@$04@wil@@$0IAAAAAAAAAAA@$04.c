/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801D44A8
 * Callers:
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x1801D45C4 (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801D2690 (--$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<1,140737488355328,5>::ActivityData,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<1,140737488355328,5>::ActivityData,140737488355328,5>(
        __int64 a1)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<140737488355328,5>(*(const struct _TlgProvider_t **)(a1 + 40));
  }
  *(_DWORD *)a1 = 3;
}
