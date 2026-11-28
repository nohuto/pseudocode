/*
 * XREFs of ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1804A8610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x1804A4180 (-GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z.c)
 */

void __fastcall CMenuSFToolbar::GetSize(CMenuSFToolbar *this, struct tagSIZE *a2)
{
  LONG cx; // esi
  int v4; // ecx
  int v6; // eax

  cx = a2->cx;
  v4 = *((_DWORD *)this + 42);
  if ( v4 > 1 )
    cx /= v4;
  CMenuToolbarBase::GetSize(this, a2);
  if ( a2->cx > cx )
    cx = a2->cx;
  v6 = SendMessageW(*((HWND *)this - 17), 0x428u, 0LL, 0LL);
  *((_DWORD *)this + 42) = v6;
  if ( v6 > 1 )
    *((_DWORD *)this - 8) = a2->cx / v6;
  else
    *((_DWORD *)this - 8) = cx;
  a2->cx = cx;
  if ( (*((_DWORD *)this + 30) & 0x10008) == 0x10008 )
    a2->cy = 0;
}
