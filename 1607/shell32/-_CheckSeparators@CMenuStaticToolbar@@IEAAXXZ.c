/*
 * XREFs of ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x180528B34
 * Callers:
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1805288B0 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x180056B8C (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_CheckSeparators(CMenuStaticToolbar *this)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // eax
  struct tagMENUITEMINFOW v5; // [rsp+20h] [rbp-58h] BYREF

  v2 = *((_DWORD *)this + 86);
  if ( (v2 & 1) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 216LL) + 122LL) & 1) != 0 )
    {
      if ( (v2 & 4) == 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x416u, 0LL, 0LL);
        *((_DWORD *)this + 86) |= 4u;
      }
    }
    else if ( (v2 & 4) != 0 )
    {
      memset_0(&v5, 0, sizeof(v5));
      v5.cbSize = 80;
      v5.fType = 2048;
      CMenuStaticToolbar::_Insert(this, 0, &v5);
      *((_DWORD *)this + 86) &= ~4u;
    }
  }
  v3 = *((_DWORD *)this + 86);
  if ( (v3 & 2) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 224LL) + 122LL) & 1) != 0 )
    {
      if ( (v3 & 8) == 0 )
      {
        v4 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x416u, v4 - 1, 0LL);
        *((_DWORD *)this + 86) |= 8u;
      }
    }
    else if ( (v3 & 8) != 0 )
    {
      memset_0(&v5, 0, sizeof(v5));
      v5.cbSize = 80;
      v5.fType = 1;
      CMenuStaticToolbar::_Insert(this, -1, &v5);
      *((_DWORD *)this + 86) &= ~8u;
    }
  }
}
