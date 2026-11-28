/*
 * XREFs of ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803EBB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1803EF2EC (-_TogglePinned@CPinnedList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedList::Invoke(CPinnedList *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(CPinnedList *, struct IShellItemArray *, __int64, _BYTE *))(*(_QWORD *)this + 56LL))(
             this,
             a2,
             1LL,
             v5);
  if ( (int)result >= 0 )
    return CPinnedList::_TogglePinned((CPinnedList *)((char *)this - 24));
  return result;
}
