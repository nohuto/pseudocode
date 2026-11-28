/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x18050D180
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180056EF0 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 */

__int64 __fastcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  char dwState; // al
  unsigned int dwState_low; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  DWORD v11; // eax
  COLORREF crBkgnd; // eax
  __int64 v13; // rcx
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
        {
          dwState = a2->dwState;
          *((_DWORD *)this + 60) &= ~8u;
          *((_DWORD *)this + 60) |= 8 * (dwState & 1);
        }
        if ( (a2->dwStateMask & 2) != 0 )
        {
          dwState_low = LOBYTE(a2->dwState);
          *((_DWORD *)this + 50) &= ~0x100u;
          *((_DWORD *)this + 50) |= ((dwState_low >> 1) & 1) << 8;
        }
        if ( (a2->dwStateMask & 4) != 0 )
        {
          v7 = LOBYTE(a2->dwState);
          *((_DWORD *)this + 50) &= ~1u;
          *((_DWORD *)this + 50) |= (v7 >> 2) & 1;
        }
        if ( (a2->dwStateMask & 0x20) != 0 )
        {
          v8 = LOBYTE(a2->dwState);
          *((_DWORD *)this + 60) &= ~0x10u;
          *((_DWORD *)this + 60) |= 16 * ((v8 >> 5) & 1);
        }
        if ( (a2->dwStateMask & 0x40) != 0 )
        {
          v9 = LOBYTE(a2->dwState);
          *((_DWORD *)this + 60) &= ~0x80u;
          *((_DWORD *)this + 60) |= ((v9 >> 6) & 1) << 7;
        }
        if ( SLOBYTE(a2->dwStateMask) < 0 )
        {
          v10 = LOBYTE(a2->dwState);
          *((_DWORD *)this + 50) &= ~0x800u;
          *((_DWORD *)this + 50) |= ((v10 >> 7) & 1) << 11;
        }
        if ( (a2->dwStateMask & 0x100) != 0 )
        {
          v11 = a2->dwState;
          *((_DWORD *)this + 60) &= ~0x200u;
          *((_DWORD *)this + 60) |= ((v11 >> 8) & 1) << 9;
        }
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 60) |= 0x20u;
        v13 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 64) = crBkgnd;
        if ( v13 )
          SHSetWindowBits(v13, 4294967280LL, 0x2000LL, 0x2000LL);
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
