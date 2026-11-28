/*
 * XREFs of ?DragEnding@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180435D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::DragEnding(__int64 a1, struct IUnknown *a2)
{
  __int64 result; // rax

  result = SHIsSameObject_14(*(struct IUnknown **)(a1 + 552), a2);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 112LL))(*(_QWORD *)(a1 + 560));
  return result;
}
