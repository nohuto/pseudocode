/*
 * XREFs of ?GetItemSpacing@CListViewHost@@UEAAJPEAH0@Z @ 0x1803AE0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemSpacing(CListViewHost *this, int *a2, int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, int *))(**((_QWORD **)this + 100) + 312LL))(
           *((_QWORD *)this + 100),
           0LL,
           a2,
           a3);
}
