/*
 * XREFs of ?KeyDown@CVirtualDesktopNewElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180331BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopNewElement::KeyDown(CVirtualDesktopNewElement *this, __int64 vkey, __int64 modifiers)
{
  bool result; // al

  result = 0;
  if ( (_DWORD)vkey == 13 || (_DWORD)vkey == 32 )
    return ((__int64 (__fastcall *)(CVirtualDesktopNewElement *, __int64, __int64))this->InvokeElement)(
             this,
             vkey,
             modifiers);
  return result;
}
