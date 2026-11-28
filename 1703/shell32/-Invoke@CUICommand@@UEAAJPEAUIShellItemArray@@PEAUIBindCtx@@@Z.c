/*
 * XREFs of ?Invoke@CUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180215A40
 * Callers:
 *     ?Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180113F20 (-Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommand::Invoke(CUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // rax
  __int64 v4; // r10

  v3 = *((_QWORD *)this + 2);
  if ( !v3 )
    v3 = *((_QWORD *)this - 1);
  v4 = *((_QWORD *)this - 3);
  if ( *(_QWORD *)(v4 + 64) )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItemArray *, struct IBindCtx *))(v4 + 64))(
             v3,
             *((_QWORD *)this - 1),
             a2,
             a3);
  if ( !v3 )
    v3 = *((_QWORD *)this - 1);
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v4 + 48))(v3, a2, a3);
}
