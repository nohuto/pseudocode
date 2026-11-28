/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180551490
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055A820 (-_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18011D3D8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805442E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180544340 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180550680 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x180551064 (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x1805511EC (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x180552DFC (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v3; // r15
  __int64 v4; // rcx
  int v6; // eax
  int v7; // eax
  const struct _GUID *v8; // r8
  CMenuBandState *v9; // rcx
  int v10; // eax
  DWORD dwFlags; // ecx
  HWND v12; // rcx
  HWND v13; // rcx
  unsigned int v14; // ebp
  CMenuBandState *v15; // rcx
  DWORD v16; // ecx
  unsigned int idNew; // r14d
  unsigned int v18; // r9d
  char v19; // bl
  int v20; // ebx
  __int64 v21; // rax
  int v22; // edx
  CMenuBandState *v23; // rcx
  CMenuBandState *v24; // rcx

  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    if ( (a2->dwFlags & 0x10) != 0 )
    {
      v6 = *((_DWORD *)this + 30);
      if ( (v6 & 8) == 0 || a2->idNew )
        *((_DWORD *)this + 30) = v6 | 0x80000;
    }
    if ( (a2->dwFlags & 0x20) != 0 )
      *((_DWORD *)this + 30) &= ~0x80000u;
  }
  v7 = *(_DWORD *)(v4 + 336);
  if ( (v7 & 2) != 0 && (v7 & 0x20000) != 0 && (*((_DWORD *)this + 30) & 0x800) == 0 )
  {
    KillTimer(*((HWND *)this + 2), 0x8003uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    KillTimer(*((HWND *)this + 2), 0x8009uLL);
    if ( (a2->dwFlags & 0x20) == 0 )
    {
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v9 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v9 )
        CMenuBandState::HideTooltip(v9, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      if ( (a2->dwFlags & 0x20) == 0 )
      {
        v10 = SendMessageW(*((HWND *)this + 2), 0x419u, a2->idNew, 0LL);
        NotifyWinEvent(0x8005u, *((HWND *)this + 2), -4, (8 * (*((_DWORD *)this + 12) & 0xF0000000)) | (v10 + 1));
      }
    }
    dwFlags = a2->dwFlags;
    if ( (dwFlags & 4) != 0 )
    {
      KillTimer(*((HWND *)this + 2), 0x8001uLL);
      v12 = (HWND)*((_QWORD *)this + 2);
      *((_DWORD *)this + 14) = -1;
      KillTimer(v12, 0x8008uLL);
      goto LABEL_67;
    }
    if ( (dwFlags & 2) == 0 )
    {
      v16 = a2->dwFlags & 0x20;
      if ( v16
        || (idNew = a2->idNew, idNew == *(_DWORD *)(*((_QWORD *)this + 5) + 144LL)) && *((_DWORD *)this + 14) == -1 )
      {
        if ( v16 )
        {
          (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 48LL))(
            this,
            (unsigned int)a2->idOld,
            1LL);
          if ( *((_DWORD *)this + 14) != -1 && (*((_BYTE *)this + 120) & 0x20) == 0 )
          {
            KillTimer(*((HWND *)this + 2), 0x8001uLL);
            *((_DWORD *)this + 14) = -1;
          }
          v24 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
          if ( v24 )
            CMenuBandState::HideTooltip(v24, 0);
        }
        goto LABEL_67;
      }
      if ( (*((_BYTE *)this + 120) & 2) == 0 )
      {
        if ( (unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, idNew) )
        {
          v3 = 1LL;
        }
        else
        {
          v18 = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL);
          if ( (v18 & 0x10) != 0 )
            CMenuToolbarBase::PostPopup((CMenuBand **)this, a2->idNew, 0, (v18 >> 10) & 1);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
              this,
              (unsigned int)a2->idNew,
              0LL);
        }
LABEL_67:
        if ( (a2->dwFlags & 0x20) == 0 )
          IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 5u, v8);
        return v3;
      }
      if ( (*((_BYTE *)this + 120) & 0x20) != 0 )
        goto LABEL_67;
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(this, idNew, 0LL);
      if ( *((_DWORD *)this + 14) != -1 )
      {
        KillTimer(*((HWND *)this + 2), 0x8001uLL);
        *((_DWORD *)this + 14) = -1;
      }
      v19 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
              this,
              (unsigned int)a2->idNew);
      KillTimer(*((HWND *)this + 2), 0x8008uLL);
      v20 = v19 & 8;
      if ( !v20 )
      {
        CMenuToolbarBase::_SetTimer(this, 32776);
        CMenuToolbarBase::_FireEvent(this, 1u);
      }
      if ( (a2->dwFlags & 1) == 0 )
        goto LABEL_67;
      v21 = *((_QWORD *)this + 5);
      v22 = a2->idNew;
      if ( *(_DWORD *)(v21 + 144) == v22 )
        goto LABEL_67;
      if ( v20 || (*(_BYTE *)(v21 + 336) & 0x10) != 0 )
      {
        if ( *((_DWORD *)this + 16) != 1
          || (*((_BYTE *)this + 120) & 1) != 0 && (*(_DWORD *)(v21 + 336) & 0x200000) != 0
          || !v20 )
        {
          if ( (unsigned int)CMenuToolbarBase::_SetTimer(this, 32769) )
          {
            if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                    this,
                    (unsigned int)a2->idNew) & 8) != 0 )
              *((_DWORD *)this + 14) = a2->idNew;
            else
              *((_DWORD *)this + 14) = -1;
          }
        }
        else
        {
          CMenuToolbarBase::PostPopup((CMenuBand **)this, v22, 0, 0);
        }
      }
      if ( (*((_BYTE *)this + 120) & 1) != 0 && a2->idNew == *((_DWORD *)this + 15) )
        CMenuToolbarBase::_SetTimer(this, 32771);
      v23 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v23 )
        CMenuBandState::HideTooltip(v23, 0);
LABEL_60:
      CMenuToolbarBase::_SetTimer(this, 32779);
      goto LABEL_67;
    }
    KillTimer(*((HWND *)this + 2), 0x8001uLL);
    v13 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 14) = -1;
    KillTimer(v13, 0x8008uLL);
    if ( (*((_BYTE *)this + 120) & 2) != 0 || !(unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, a2->idNew) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
        this,
        (unsigned int)a2->idNew,
        0LL);
      if ( (*((_BYTE *)this + 120) & 1) == 0 || (v14 = *((_DWORD *)this + 15), a2->idNew != v14) )
      {
LABEL_25:
        v15 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v15 )
          CMenuBandState::HideTooltip(v15, 0);
        goto LABEL_60;
      }
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(this, v14, 25LL);
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
    }
    v3 = 1LL;
    goto LABEL_25;
  }
  return v3;
}
