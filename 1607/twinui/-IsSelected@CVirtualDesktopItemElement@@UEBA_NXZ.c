/*
 * XREFs of ?IsSelected@CVirtualDesktopItemElement@@UEBA_NXZ @ 0x1804321C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopItemElement::IsSelected(CVirtualDesktopItemElement *this)
{
  return *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 56LL))(*((_QWORD *)this + 65));
}
