/*
 * XREFs of ?Invoke@CItemCommandBase@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180411AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemCommandBase::Invoke(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand *a2)
{
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 1) + 72LL))((char *)this - 8, 0LL);
  return 0LL;
}
