/*
 * XREFs of ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x180544A00
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180544340 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180545298 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x180545FDC (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x1805462C4 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::OnSelect(CMenuBand *this, unsigned int a2)
{
  __int64 v3; // r8
  __int64 v4; // rdi
  HWND v5; // rsi
  int v6; // eax
  struct IUnknown *v7; // rcx
  unsigned int v8; // edx
  CMenuBand *v9; // rcx
  int v10; // edx

  if ( a2 <= 1 )
  {
    CMenuBand::_CancelMode((CMenuBand *)((char *)this - 96), a2);
    return 0LL;
  }
  v3 = 2LL;
  switch ( a2 )
  {
    case 2u:
      goto LABEL_17;
    case 3u:
      if ( (*((_BYTE *)this + 242) & 1) == 0 )
      {
        v9 = (CMenuBand *)((char *)this - 96);
        v10 = -1;
        goto LABEL_13;
      }
LABEL_17:
      CMenuBand::_SubMenuOnSelect((CMenuBand *)((char *)this - 96), 2u);
      return 0LL;
    case 4u:
      if ( (*((_BYTE *)this + 242) & 1) != 0 )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this - 11);
        v8 = 4;
LABEL_10:
        IUnknown_OnSelect(v7, v8, (const struct _GUID *)v3);
        return 0LL;
      }
      v9 = (CMenuBand *)((char *)this - 96);
      v10 = 1;
LABEL_13:
      CMenuBand::_OnSelectArrow(v9, v10);
      return 0LL;
    case 5u:
      v4 = *((_QWORD *)this + 17);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( *((_DWORD *)this + 14) )
        {
          KillTimer(*(HWND *)(v4 + 16), 0x8001uLL);
          *(_DWORD *)(v4 + 56) = -1;
          v6 = SendMessageW(v5, 0x419u, *((int *)this + 16), 0LL);
          SendMessageW(v5, 0x448u, v6, 0LL);
        }
        KillTimer(v5, 0x8002uLL);
        v7 = (struct IUnknown *)*((_QWORD *)this - 11);
        v8 = 5;
        goto LABEL_10;
      }
      break;
  }
  return 0LL;
}
