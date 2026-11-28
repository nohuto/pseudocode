/*
 * XREFs of ?KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1804321F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18043246C (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

char __fastcall CVirtualDesktopItemElement::KeyDown(CVirtualDesktopItemElement *a1, int a2, int a3)
{
  char v3; // bl

  v3 = 0;
  if ( a2 == 13 )
    return (*(__int64 (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)a1 + 312LL))(a1);
  if ( a2 == 32 )
    return (*(int (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)a1 + 352LL))(a1) >= 0;
  if ( a2 == 46 || (a2 == 87 || a2 == 115) && a3 == 2 )
  {
    CVirtualDesktopItemElement::_Close(a1);
    return 1;
  }
  return v3;
}
