/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800C7770
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003E814 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 100) + 648LL))(
           *((_QWORD *)this + 100),
           0x400000LL,
           a2 != 0 ? 0x400000 : 0,
           0LL);
}
