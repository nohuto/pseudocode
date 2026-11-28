/*
 * XREFs of ?IsMoving@BadgeWindow@@UEAA_NXZ @ 0x1801E1820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsMoving(BadgeWindow *this)
{
  return *((_BYTE *)this + 104);
}
