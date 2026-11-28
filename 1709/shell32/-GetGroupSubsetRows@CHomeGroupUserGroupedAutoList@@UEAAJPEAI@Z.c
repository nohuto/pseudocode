/*
 * XREFs of ?GetGroupSubsetRows@CHomeGroupUserGroupedAutoList@@UEAAJPEAI@Z @ 0x1803FF280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ @ 0x1804013D8 (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetGroupSubsetRows(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 88LL))(
             *((_QWORD *)this + 8),
             a2);
  return result;
}
