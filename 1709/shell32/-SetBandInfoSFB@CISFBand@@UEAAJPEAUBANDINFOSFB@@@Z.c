/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180492E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18002834C (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 */

__int64 __fastcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  COLORREF crBkgnd; // eax
  __int64 v6; // rcx
  COLORREF crBtnDk; // eax

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = -2147024809;
    if ( (a2->dwMask & 0xFFFFFFC0) == 0
      && ((a2->dwMask & 4) == 0 || (a2->wViewMode & 0xFFFC) == 0)
      && (a2->dwMask & 0x18) == 0 )
    {
      v4 = 0;
      if ( (a2->dwMask & 1) != 0 )
      {
        if ( (a2->dwStateMask & 1) != 0 )
          *((_DWORD *)this + 60) ^= (*((_DWORD *)this + 60) ^ (8 * a2->dwState)) & 8;
        if ( (a2->dwStateMask & 2) != 0 )
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->dwState << 7)) & 0x100;
        if ( (a2->dwStateMask & 4) != 0 )
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->dwState >> 2)) & 1;
        if ( (a2->dwStateMask & 0x20) != 0 )
          *((_DWORD *)this + 60) ^= (*((_DWORD *)this + 60) ^ (a2->dwState >> 1)) & 0x10;
        if ( (a2->dwStateMask & 0x40) != 0 )
          *((_DWORD *)this + 60) ^= (*((_DWORD *)this + 60) ^ (2 * a2->dwState)) & 0x80;
        if ( SLOBYTE(a2->dwStateMask) < 0 )
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (16 * a2->dwState)) & 0x800;
        if ( (a2->dwStateMask & 0x100) != 0 )
          *((_DWORD *)this + 60) ^= (*((_DWORD *)this + 60) ^ (2 * a2->dwState)) & 0x200;
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 60) |= 0x20u;
        v6 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 64) = crBkgnd;
        if ( v6 )
          SHSetWindowBits(v6, 4294967280LL, 0x2000LL, 0x2000LL);
        if ( *((_QWORD *)this + 8) )
          SendMessageW(*((HWND *)this - 25), 0x1404u, 0LL, *((unsigned int *)this + 64));
      }
      if ( (a2->dwMask & 0x20) != 0 )
      {
        *((_DWORD *)this + 65) = a2->crBtnLt;
        crBtnDk = a2->crBtnDk;
        *((_DWORD *)this + 60) |= 0x40u;
        *((_DWORD *)this + 66) = crBtnDk;
      }
      if ( (a2->dwMask & 4) != 0 )
      {
        *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->wViewMode << 27)) & 0x18000000;
        *((_DWORD *)this + 60) |= 2u;
      }
      if ( (*((_BYTE *)this + 240) & 4) != 0 )
        CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 272));
    }
  }
  return v4;
}
