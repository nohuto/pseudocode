/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x18005A180
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180057A90 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 99) + 648LL))(
           *((_QWORD *)this + 99),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
