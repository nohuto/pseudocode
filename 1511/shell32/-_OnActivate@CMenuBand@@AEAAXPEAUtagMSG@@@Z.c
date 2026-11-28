/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800402A0
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18011DC40 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180040258 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180040494 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18011CBB8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18011D0F0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180544DF4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180545298 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rbx
  __int16 wParam; // ax
  CMenuBandState *v6; // rcx
  HWND lParam; // rbx
  HWND v8; // rdi
  int v9; // ecx
  int v10; // eax
  CMenuBandState *v11; // rcx
  unsigned int v12; // eax
  HWND WorkerWindow; // rax
  HWND v14; // r14
  CMenuBandState *v15; // rdi

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v14 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v14, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      if ( ((_BYTE)this[42] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(MessageFilter);
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
      *((_QWORD *)MessageFilter + 67) = 0LL;
    v6 = this[34];
    if ( v6 )
    {
      if ( *((_QWORD *)v6 + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
      lParam = (HWND)a2->lParam;
      v8 = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      if ( lParam != v8 )
      {
        do
        {
          if ( !lParam )
            break;
          lParam = GetParent(lParam);
        }
        while ( lParam != v8 );
        if ( v8 != lParam )
        {
          v9 = *((_DWORD *)this + 84);
          if ( (v9 & 0x1002) == 2 )
          {
            if ( (v9 & 0x10) != 0 )
            {
              v15 = this[39];
              if ( this[40] )
                v15 = this[40];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v15 + 72LL))(v15, 1LL);
            }
            CMenuBand::_CancelMode((CMenuBand *)this, 1u);
          }
        }
      }
    }
  }
  v10 = *((_DWORD *)this + 84);
  if ( (v10 & 0x10000) == 0 )
  {
    v11 = this[25];
    if ( v11 )
    {
      if ( LOWORD(a2->wParam) )
        v12 = v10 | 0x8000;
      else
        v12 = v10 & 0xFFFF7FFF;
      *((_DWORD *)this + 84) = v12;
      RedrawWindow(*((HWND *)v11 + 2), 0LL, 0LL, 5u);
    }
  }
}
