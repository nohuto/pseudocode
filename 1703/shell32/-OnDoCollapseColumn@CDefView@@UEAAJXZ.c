/*
 * XREFs of ?OnDoCollapseColumn@CDefView@@UEAAJXZ @ 0x1801C58F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnDoCollapseColumn(CDefView *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 86);
  result = v1 == 0 ? 0x8000FFFF : 0;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  return result;
}
