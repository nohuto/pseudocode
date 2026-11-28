/*
 * XREFs of ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18042D2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18042D780 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 */

__int64 __fastcall CSwitchItemElement::DragEnding(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  result = CMultitaskingViewElementBase::DragEnding();
  if ( *(_BYTE *)(a1 + 656) && !a3 )
  {
    result = SHIsSameObject_14(*(struct IUnknown **)(a1 + 568), a2);
    if ( (_DWORD)result )
    {
      v8 = *(_QWORD *)(a1 + 80);
      *(_BYTE *)(a1 + 656) = 0;
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v7, 3LL, 0LL);
    }
  }
  return result;
}
