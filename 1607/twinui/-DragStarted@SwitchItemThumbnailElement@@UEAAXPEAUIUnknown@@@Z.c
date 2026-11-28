/*
 * XREFs of ?DragStarted@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@@Z @ 0x180435D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

void __fastcall SwitchItemThumbnailElement::DragStarted(SwitchItemThumbnailElement *this, struct IUnknown *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (unsigned int)SHIsSameObject_14(*((struct IUnknown **)this + 69), a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 146);
    v4 = *((_QWORD *)this + 71);
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, v3, 0LL, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 104LL))(
      *((_QWORD *)this + 70),
      *((_QWORD *)this + 69));
  }
}
