/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18035D678
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18035ACF0 (-DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18035C800 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18035D1A0 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18035E21C (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18035E278 (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18035E2F0 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18035E438 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x18035E7FC (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035E858 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z @ 0x18035ECD8 (-_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18035ED90 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x18035F690 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x180360030 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803602F4 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x1803606EC (-_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803607D0 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        __int64 a4,
        IStream *pStm)
{
  int v5; // edi
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v12; // rax
  void (*v13)(void); // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  const wchar_t *v24; // rcx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // rax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  HWND Focus; // rax

  v5 = 0;
  v9 = 0;
  if ( *((_DWORD *)this + 98) )
  {
    if ( a3 > 0x8004 )
    {
      if ( a3 <= 0x800B )
      {
        switch ( a3 )
        {
          case 0x800Bu:
            *((_QWORD *)this + 60) = 0LL;
            *((_QWORD *)this + 61) = 0LL;
            return 1;
          case 0x8005u:
            CProgressDialogUI::_HandleUpdateLocations(this, (unsigned int)a4, pStm);
            break;
          case 0x8006u:
            if ( (a4 & 8) != 0 )
            {
              CProgressDialogUI::_SetProgressState(this, 2uLL);
              KillTimer(hWnd, 3uLL);
            }
            else
            {
              SetTimer(hWnd, 3uLL, 0x1F4u, 0LL);
              CProgressDialogUI::_UpdateProgressBar(this);
              CProgressDialogUI::_UpdateTimedStats(this, 1);
            }
            return 1;
          case 0x8007u:
            CProgressDialogUI::_UpdateProgressBar(this);
            if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 140LL) )
              CProgressDialogUI::_UpdateTimedStats(this, 0);
            if ( *((_DWORD *)this + 99) )
              CProgressDialogUI::_UpdateTitleBar(this);
            return 1;
          case 0x8008u:
            SafeRelease<IShellItemArray>((__int64 *)this + 32);
            if ( pStm )
              CoGetInterfaceAndReleaseStream(pStm, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 32);
            break;
          case 0x8009u:
            CProgressDialogUI::_HandleChangeLine(this, WORD1(a4), (const unsigned __int16 *)pStm, (unsigned __int16)a4);
LABEL_37:
            v9 = 1;
            SetWindowLongPtrW(hWnd, 0, 1LL);
            return v9;
          default:
            CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 93));
            return 1;
        }
        SetWindowLongPtrW(hWnd, 0, 1LL);
        return 1;
      }
      if ( a3 != 32780 )
      {
        switch ( a3 )
        {
          case 0x800Du:
            if ( pStm )
              *((IStream *)this + 69) = (IStream)pStm->lpVtbl;
            else
              *((_QWORD *)this + 69) = 0LL;
            return 1;
          case 0x800Eu:
            *((_DWORD *)this + 119) = (_DWORD)pStm;
            *((_DWORD *)this + 118) = a4;
            return v9;
          case 0x800Fu:
            *((_DWORD *)this + 103) = 1;
            *((_DWORD *)this + 104) = 1;
            v27 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent(this, v27);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            v29 = StrToID(L"SProgressTime");
            v30 = DirectUI::Element::FindDescendent(this, v29);
            DirectUI::Element::SetVisible(v30, 0);
            v31 = StrToID(L"XProgressTimeLabel");
            v32 = DirectUI::Element::FindDescendent(this, v31);
            DirectUI::Element::SetLayoutPos(v32, -3);
            v33 = StrToID(L"XProgressTimeLabel");
            v34 = DirectUI::Element::FindDescendent(this, v33);
            DirectUI::Element::SetVisible(v34, 0);
            v35 = StrToID(L"XProgressTime");
            v36 = DirectUI::Element::FindDescendent(this, v35);
            DirectUI::Element::SetLayoutPos(v36, -3);
            v37 = StrToID(L"XProgressTime");
            v38 = DirectUI::Element::FindDescendent(this, v37);
            DirectUI::Element::SetVisible(v38, 0);
            v39 = StrToID(L"XProgressSpeedLabel");
            v40 = DirectUI::Element::FindDescendent(this, v39);
            DirectUI::Element::SetLayoutPos(v40, -3);
            v41 = StrToID(L"XProgressSpeedLabel");
            v42 = DirectUI::Element::FindDescendent(this, v41);
            DirectUI::Element::SetVisible(v42, 0);
            v43 = StrToID(L"XProgressSpeed");
            v44 = DirectUI::Element::FindDescendent(this, v43);
            DirectUI::Element::SetLayoutPos(v44, -3);
            v24 = L"XProgressSpeed";
            break;
          case 0x8010u:
            *((_DWORD *)this + 103) = 1;
            *((_DWORD *)this + 104) = 1;
            *((_DWORD *)this + 105) = 1;
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            DirectUI::Element::SetVisible(v15, 0);
            v16 = StrToID(L"XProgressTimeLabel");
            v17 = DirectUI::Element::FindDescendent(this, v16);
            DirectUI::Element::SetVisible(v17, 0);
            v18 = StrToID(L"XProgressTime");
            v19 = DirectUI::Element::FindDescendent(this, v18);
            DirectUI::Element::SetVisible(v19, 0);
            v20 = StrToID(L"XProgressSpeedLabel");
            v21 = DirectUI::Element::FindDescendent(this, v20);
            DirectUI::Element::SetVisible(v21, 0);
            v22 = StrToID(L"XProgressSpeed");
            v23 = DirectUI::Element::FindDescendent(this, v22);
            DirectUI::Element::SetVisible(v23, 0);
            v24 = L"XItemsCount";
            break;
          default:
            goto LABEL_81;
        }
        v25 = StrToID(v24);
        v26 = DirectUI::Element::FindDescendent(this, v25);
        DirectUI::Element::SetVisible(v26, 0);
        return v9;
      }
      if ( pStm )
        *((IStream *)this + 67) = (IStream)pStm->lpVtbl;
      else
        *((_QWORD *)this + 67) = 0LL;
      v9 = 1;
    }
    else
    {
      if ( a3 == 32772 )
      {
        CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(*((_QWORD *)this + 31) + 172LL));
        return 1;
      }
      if ( a3 <= 0x112 )
      {
        switch ( a3 )
        {
          case 0x112u:
            if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
            {
              if ( (a4 & 0xFFF0) == 0xF020 )
              {
                *((_DWORD *)this + 99) = 1;
              }
              else if ( (a4 & 0xFFF0) == 0xF120 )
              {
                SetWindowTextW(*((HWND *)this + 34), *((LPCWSTR *)this + 75));
                *((_DWORD *)this + 99) = 0;
              }
            }
            return v9;
          case 5u:
            if ( (GetWindowLongPtrW(hWnd, -16) & 0x20000000) == 0 )
              DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 39), WORD1(pStm));
            return 1;
          case 0xAu:
            CProgressDialogUI::_PauseAnimation(this, a4 == 0);
            v12 = **((_QWORD **)this + 58);
            if ( a4 )
              v13 = *(void (**)(void))(v12 + 96);
            else
              v13 = *(void (**)(void))(v12 + 88);
            v13();
            return v9;
          case 0x10u:
LABEL_13:
            if ( *((_DWORD *)this + 92) )
              CProgressDialogUI::_UserCancelled(this);
            return 1;
          case 0x11u:
            PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
            SetWindowLongPtrW(hWnd, 0, 0LL);
            return 1LL;
        }
        if ( a3 != 24 )
        {
          if ( a3 == 273 )
          {
            if ( (_WORD)a4 != 2 )
            {
              v10 = *((_QWORD *)this + 44);
              if ( v10 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 296LL))(*((_QWORD *)this + 44));
              }
              return 1;
            }
            goto LABEL_13;
          }
          goto LABEL_81;
        }
        _SetModeless(
          0,
          *(HWND *)(*((_QWORD *)this + 31) + 96LL),
          *(_DWORD *)(*((_QWORD *)this + 31) + 116LL),
          *((struct IUnknown **)this + 32));
        return 1;
      }
      switch ( a3 )
      {
        case 0x113u:
          return (unsigned int)CProgressDialogUI::_HandleTimerMessage(this, a4);
        case 0x136u:
          return (__int64)GetStockObject(0);
        case 0x8000u:
          CProgressDialogUI::_ShowShutdownError(this);
          return 1;
        case 0x8001u:
          SetTimer(hWnd, 2uLL, 0x64u, 0LL);
          return 1;
        case 0x8002u:
          CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)pStm);
          return 1;
        case 0x8003u:
          LOBYTE(v5) = a4 != 0;
          CProgressDialogUI::_HandleChangeDlg(this, v5, 32771);
          goto LABEL_37;
      }
    }
  }
LABEL_81:
  if ( a3 == 2 )
  {
    _SetModeless(
      1,
      *(HWND *)(*((_QWORD *)this + 31) + 96LL),
      *(_DWORD *)(*((_QWORD *)this + 31) + 116LL),
      *((struct IUnknown **)this + 32));
    if ( *(_QWORD *)(*((_QWORD *)this + 31) + 96LL) )
    {
      Focus = GetFocus();
      if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 34), Focus) )
        SetForegroundWindow(*(HWND *)(*((_QWORD *)this + 31) + 96LL));
    }
    SetWindowLongPtrW(hWnd, 16, 0LL);
    KillTimer(*((HWND *)this + 34), 1uLL);
    KillTimer(*((HWND *)this + 34), 2uLL);
    PostQuitMessage(0);
    return 1;
  }
  return v9;
}
