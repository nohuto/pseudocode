/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x180349E84
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034900C (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x18034B13C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  int v9; // r14d
  int v10; // r12d
  int v11; // ebx
  int i; // r15d
  int v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v5 == dword_1805F0B3C )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_5:
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + v6 + 28);
    goto LABEL_12;
  }
  if ( v5 == dword_1805F0B38 )
  {
    v6 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_5;
  }
  if ( v5 == HIDWORD(qword_1805F0B30) )
  {
    v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  else
  {
    v7 = qword_1805F0B30;
    if ( v5 == (_DWORD)qword_1805F0B30 )
    {
      v7 = *(_DWORD *)((char *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 20);
    }
    else if ( v5 > dword_1805F0B2C || a2 )
    {
      goto LABEL_14;
    }
  }
LABEL_12:
  if ( v7 != -1 )
  {
    v8 = 160 - v7;
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v7);
    CViewSlider::_UpdatePosition((CViewSlider *)this, v8, 0, 0LL);
    return v4;
  }
LABEL_14:
  v14 = 0;
  v9 = a2 != 0 ? 1 : -1;
  v10 = a2 != 0 ? 1 : -1;
  v11 = v9 + v5;
  for ( i = 160 - (v9 + v5); ; i += v10 )
  {
    if ( v11 > 160 )
    {
      v11 = 160;
      goto LABEL_23;
    }
    if ( v11 < 0 )
      break;
    CViewSlider::_UpdatePosition((CViewSlider *)this, i, 0, &v14);
    if ( v14 )
      break;
    v11 += v9;
  }
  if ( v11 <= -1 )
    v11 = 0;
LABEL_23:
  if ( v11 != v5 )
  {
    v4 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v11);
  }
  return v4;
}
