/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x18015F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9A40 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView **__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDefView **this, char a2)
{
  HMENU v4; // rcx

  *this = (CDefView *)&CDVBackgrndHMENU::`vftable';
  CDefView::Release(this[105]);
  v4 = (HMENU)this[2];
  *this = (CDefView *)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
