/*
 * XREFs of _ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::catch$0 @ 0x180545082
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180038BAC (--1ResultException@wil@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::catch_0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 400) + 24LL))(
    *(_QWORD *)(a2 + 400),
    *(unsigned int *)(a2 + 156));
  wil::ResultException::~ResultException((wil::ResultException *)(a2 + 128));
  return &loc_18054502C;
}
