/*
 * XREFs of ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1805572F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180040494 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805442E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180544DF4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180549750 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnContextMenu(CMenuSFToolbar *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v7; // rcx
  int v8; // edi
  HWND v9; // rsi
  CMenuBandState *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  CMenuBandState *v13; // rcx
  HWND WorkerWindow; // rax
  CMBMsgFilter *MessageFilter; // rax

  *((_DWORD *)this + 124) |= 0x20000u;
  v4 = 0LL;
  LockSetForegroundWindow(2u);
  v7 = *(_QWORD *)(*((_QWORD *)this + 52) + 272LL);
  if ( v7 )
    v8 = GetWindowLongW(*(HWND *)(v7 + 32), -20) & 8;
  else
    v8 = 0;
  v9 = 0LL;
  if ( v8 )
  {
    v9 = *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) + 32LL);
    SetWindowPos(v9, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x213u);
  }
  KillTimer(*((HWND *)this + 49), 0x800BuLL);
  v10 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v10 )
    CMenuBandState::HideTooltip(v10, 0);
  if ( (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 1) == 0 )
    v4 = CSFToolbar::_OnContextMenu(this, a2, a3);
  if ( v8 )
  {
    if ( v9 )
      SetWindowPos(v9, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
    v11 = *((_QWORD *)this + 52);
    if ( v11 )
      v12 = v11 + 40;
    else
      v12 = 0LL;
    IUnknown_QueryServiceExec(v12, &SID_SMenuBandTop, &CLSID_MenuBand, 23LL, 1, 0LL, 0LL);
  }
  v13 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v13 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v13, *((HWND *)this + 49));
    SetForegroundWindow(WorkerWindow);
  }
  MessageFilter = GetMessageFilter();
  CMBMsgFilter::RetakeCapture(MessageFilter);
  return v4;
}
