/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803D924C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803D83B0 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803DA530 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  int i; // ebx
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v5 == dword_1806BFC84 )
  {
    v6 = -(a2 != 0);
LABEL_5:
    v7 = v6 + 7;
    goto LABEL_10;
  }
  if ( v5 == dword_1806BFC80 )
  {
    v6 = a2 != 0 ? 0xFFFFFFFE : 0;
    goto LABEL_5;
  }
  if ( v5 == dword_1806BFC7C )
  {
    v7 = a2 != 0 ? 4 : 6;
  }
  else
  {
    v8 = dword_1806BFC78;
    if ( v5 != dword_1806BFC78 )
    {
      if ( v5 > dword_1806BFC74 || a2 )
        goto LABEL_15;
      goto LABEL_13;
    }
    v7 = a2 != 0 ? 3 : 5;
  }
LABEL_10:
  v8 = *((_DWORD *)&g_rguSnapSpots + v7);
LABEL_13:
  if ( v8 != -1 )
  {
    v9 = 160 - v8;
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v8);
    CViewSlider::_UpdatePosition((CViewSlider *)this, v9, 0, 0LL);
    return v4;
  }
LABEL_15:
  v12 = 0;
  for ( i = v5 + (a2 != 0 ? 1 : -1); ; i += a2 != 0 ? 1 : -1 )
  {
    if ( i > 160 )
    {
      i = 160;
      goto LABEL_24;
    }
    if ( i < 0 )
      break;
    CViewSlider::_UpdatePosition((CViewSlider *)this, 160 - i, 0, &v12);
    if ( v12 )
      break;
  }
  if ( i <= -1 )
    i = 0;
LABEL_24:
  if ( i != v5 )
  {
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - i);
  }
  return v4;
}
