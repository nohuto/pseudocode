/*
 * XREFs of ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x18002E33C
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18002D9F0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMenuBand::_Initialize(CMenuBand *this, unsigned __int64 a2)
{
  int v3; // esi
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  _DWORD *v6; // rax

  v3 = a2;
  if ( (a2 & 0x104) != 260 && (a2 & 0x100) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *((_DWORD *)this + 84) &= 0xF7FEFFFE;
    *((_DWORD *)this + 76) = a2;
    v4 = 0;
    *((_DWORD *)this + 84) |= ((unsigned int)a2 >> 2) & 1 | ((a2 & 0x200) << 18) | ~((unsigned int)a2 >> 13) & 0x10000;
    if ( (*((_BYTE *)this + 336) & 1) != 0 )
    {
      if ( !g_nMBPopupOpen )
      {
        g_nMBPopupOpen = RegisterWindowMessageW(L"CMBPopupOpen");
        g_nMBFullCancel = RegisterWindowMessageW(L"CMBFullCancel");
        g_nMBDragCancel = RegisterWindowMessageW(L"CMBDragCancel");
        g_nMBAutomation = RegisterWindowMessageW(L"CMBAutomation");
        g_nMBExecute = RegisterWindowMessageW(L"CMBExecute");
        g_nMBOpenChevronMenu = RegisterWindowMessageW(L"CMBOpenChevronMenu");
        g_nMBActivate = RegisterWindowMessageW(L"CMBActivate");
        g_hCursorArrow = LoadCursorW(0LL, (LPCWSTR)((v3 & 0x40000) != 0 ? 32649LL : 32512LL));
      }
      if ( !*((_QWORD *)this + 34) )
      {
        v5 = DirectUI::HAllocAndZero((DirectUI *)0x50, a2);
        if ( v5 )
        {
          v5[2] = 0LL;
          *v5 = &CMenuBandState::`vftable';
          v5[3] = 0LL;
          *((_DWORD *)v5 + 3) = 0;
        }
        else
        {
          v5 = 0LL;
        }
        *((_QWORD *)this + 34) = v5;
      }
      if ( !*((_QWORD *)this + 35) )
      {
        v6 = DirectUI::HAllocAndZero((DirectUI *)0x78, a2);
        if ( v6 )
        {
          v6[29] = 1;
          *(_QWORD *)v6 = &CMenuBandMetrics::`vftable';
        }
        else
        {
          v6 = 0LL;
        }
        *((_QWORD *)this + 35) = v6;
      }
      if ( !*((_QWORD *)this + 34) || !*((_QWORD *)this + 35) )
        return (unsigned int)-2147024882;
    }
  }
  return v4;
}
