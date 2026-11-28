/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x180524430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x180055E80 (-SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v3; // r9d
  int v4; // r8d

  v3 = CMenuToolbarBase::SetSite(this, a2);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 4) + 304LL);
    *((_DWORD *)this + 28) &= ~0x200u;
    *((_DWORD *)this - 4) &= 0xFFFF3FFF;
    *((_DWORD *)this + 28) |= ((v4 & 0x40000000) != 0) << 9;
    *((_DWORD *)this - 4) |= (*((_DWORD *)this + 28) & 0x200 | ((*((_DWORD *)this + 28) & 2) << 7)) << 6;
    if ( (*((_BYTE *)this + 112) & 2) != 0 )
      *((_DWORD *)this - 32) |= 0x80u;
  }
  return (unsigned int)v3;
}
