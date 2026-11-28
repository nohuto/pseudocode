/*
 * XREFs of ?KeyDown@CVirtualDesktopNewElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180433760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopNewElement::KeyDown(__int64 a1, int a2)
{
  char result; // al

  result = 0;
  if ( a2 == 13 || a2 == 32 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 312LL))(a1);
  return result;
}
