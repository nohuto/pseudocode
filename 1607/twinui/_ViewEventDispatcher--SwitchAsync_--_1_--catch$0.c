/*
 * XREFs of _ViewEventDispatcher::SwitchAsync_::_1_::catch$0 @ 0x180544DAE
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180038BAC (--1ResultException@wil@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ViewEventDispatcher::SwitchAsync_::_1_::catch_0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 368) + 24LL))(
    *(_QWORD *)(a2 + 368),
    *(unsigned int *)(a2 + 140));
  wil::ResultException::~ResultException((wil::ResultException *)(a2 + 112));
  return &loc_180544D5D;
}
