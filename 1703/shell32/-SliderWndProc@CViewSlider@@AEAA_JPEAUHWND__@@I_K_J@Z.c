/*
 * XREFs of ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034900C
 * Callers:
 *     ?s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18034B2D0 (-s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     ?MakeAccessible@CViewSlider@@QEAA_JXZ @ 0x1803488A0 (-MakeAccessible@CViewSlider@@QEAA_JXZ.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x180349E84 (-_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z.c)
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x18034AE9C (-_OnPageKey@CViewSlider@@AEAA_JH@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18034B13C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::SliderWndProc(HWND *this, HWND hWnd, UINT a3, WPARAM a4, LPARAM lParam)
{
  int v5; // edi
  LRESULT v9; // rsi
  LPARAM v10; // r9
  UINT v11; // edx
  int v12; // edx
  unsigned __int64 v13; // rsi
  WPARAM v14; // r8
  HWND v15; // rcx
  unsigned int v16; // ebx

  v5 = 0;
  v9 = 0LL;
  if ( a3 == 61 )
  {
    CViewSlider::MakeAccessible((CViewSlider *)this);
    v11 = 61;
    goto LABEL_36;
  }
  if ( a3 != 256 )
  {
    if ( a3 == 512 )
    {
      if ( this[31] != (HWND)lParam )
        v9 = DefSubclassProc(hWnd, 0x200u, a4, lParam);
      this[31] = (HWND)lParam;
      return v9;
    }
    if ( a3 != 514 )
    {
      if ( a3 == 522 )
      {
        v12 = 0;
        v13 = a4 & 0xFFFFFFFFFFFFFFF7uLL;
        if ( (a4 & 8) == 0 )
          v13 = a4;
        LOBYTE(v12) = SWORD1(v13) > 0;
        if ( !(unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)this, v12) )
        {
          v10 = lParam;
          v14 = v13;
          v11 = 522;
          return DefSubclassProc(hWnd, v11, v14, v10);
        }
        return 0LL;
      }
      else
      {
        v10 = lParam;
        if ( a3 != 533 )
        {
          v11 = a3;
LABEL_37:
          v14 = a4;
          return DefSubclassProc(hWnd, v11, v14, v10);
        }
        if ( lParam )
        {
          v11 = 533;
          goto LABEL_37;
        }
      }
      return v9;
    }
    if ( *((_DWORD *)this + 51) )
    {
      *((_DWORD *)this + 50) = 1;
      v15 = this[6];
LABEL_34:
      DestroyWindow(v15);
      return v9;
    }
    v11 = 514;
LABEL_36:
    v10 = lParam;
    goto LABEL_37;
  }
  if ( !*((_DWORD *)this + 64) )
  {
    SendMessageW(this[6], 0x127u, 0x30002uLL, 0LL);
    *((_DWORD *)this + 64) = 1;
  }
  if ( a4 > 0x28 )
    return v9;
  if ( (_DWORD)a4 == 13 || (_DWORD)a4 == 27 )
  {
    v15 = this[6];
    *((_DWORD *)this + 50) = 1;
    goto LABEL_34;
  }
  if ( (unsigned int)a4 > 0x20 )
  {
    if ( (unsigned int)a4 <= 0x22 )
    {
      LOBYTE(v5) = a4 == 33;
      return CViewSlider::_OnPageKey((CViewSlider *)this, v5);
    }
    if ( (unsigned int)a4 <= 0x24 )
    {
      v16 = a4 != 36 ? 0xA0 : 0;
      SendMessageW(this[7], 0x405u, 1uLL, v16);
      CViewSlider::_UpdatePosition((CViewSlider *)this, v16, 0, 0LL);
      return v9;
    }
    if ( !(unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)this, a4 - 38 <= 1) )
    {
      v11 = 256;
      goto LABEL_36;
    }
  }
  return v9;
}
