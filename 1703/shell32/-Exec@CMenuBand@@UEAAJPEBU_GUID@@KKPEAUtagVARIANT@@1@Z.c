/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18002D520
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180017D08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18002D3E0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180496380 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180017EF4 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180017F54 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18002C164 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18002D0B4 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x18002DF40 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18002E964 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800B9810 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800BDDE0 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018FF60 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180496930 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804969B0 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1804972A4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1804976E0 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A1AA4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1804A1FEC (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1804A23CC (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // ecx
  unsigned int v8; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  CMenuBandState *v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  IUnknown *v29; // rcx
  BOOL v30; // esi
  int v31; // ebx
  unsigned int v32; // ecx
  HWND WorkerWindow; // rax
  HWND v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  HWND v38; // rcx
  LONG v39; // r15d
  int v40; // r9d
  LONG ButtonCmd; // r14d
  LONG v42; // eax
  __int64 v43; // rdx
  LONG lVal; // eax
  HWND *v45; // r15
  int v46; // r14d
  int v47; // r9d
  CMBMsgFilter *MessageFilter; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  const struct _GUID *v51; // r8
  bool v52; // zf
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  struct CMenuBandMetrics **v61; // rdi
  CMenuToolbarBase *v62; // rcx
  CMenuToolbarBase *v63; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  __int64 v66; // [rsp+48h] [rbp-20h] BYREF

  v7 = *((_DWORD *)this + 74);
  v8 = a4;
  if ( (v7 & 0x40000) != 0 )
    return 2147500037LL;
  if ( !a2 )
    return 2147746052LL;
  v10 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 == 1 )
    {
      if ( !a6 )
        return 0LL;
      a6->vt = 3;
      if ( (*((_BYTE *)this + 296) & 1) != 0 )
      {
        v30 = 1;
      }
      else
      {
        v29 = (IUnknown *)*((_QWORD *)this - 4);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v29,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) < 0 )
        {
LABEL_48:
          if ( (*((_WORD *)this + 149) & 1) == ((a6->lVal & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_49:
          if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
          {
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), (HWND *)&ppvOut) < 0
              || (v31 = GetSystemMetrics(40) != 0, (GetWindowLongW((HWND)ppvOut, -20) & 0x400000) == v31) )
            {
              a6->lVal = 2;
            }
            else
            {
              a6->lVal = 0;
            }
          }
          else
          {
            a6->lVal = 3;
          }
          return 0LL;
        }
        v30 = (int)IUnknown_Exec(ppvOut, a2, 1LL, v8, a5, a6) < 0;
        (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
      }
      if ( v30 )
        goto LABEL_49;
      goto LABEL_48;
    }
    return 2147746052LL;
  }
  v11 = *(_QWORD *)&CLSID_MenuBand.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CLSID_MenuBand.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CLSID_MenuBand.Data4 - *(_QWORD *)a2->Data4;
  if ( v11 )
    return 2147746052LL;
  if ( a3 > 0x10000000 )
    return 0LL;
  if ( a3 == 0x10000000 )
  {
    CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
    return 0LL;
  }
  if ( a3 <= 0x10 )
  {
    if ( a3 == 16 )
    {
      v49 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 67) = a4;
      if ( v49 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v49 + 72LL))(v49, a4, 1LL);
      v50 = *((_QWORD *)this + 23);
      if ( v50 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v50 + 72LL))(v50, v8, 1LL);
      return 0LL;
    }
    v21 = a3 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
      {
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( !v24 )
        {
          if ( a5 && a5->vt == 3 )
          {
            lVal = a5->lVal;
            *((_DWORD *)this + 74) = v7 | 0x1000000;
            *((_DWORD *)this + 27) = lVal;
          }
          v45 = (HWND *)*((_QWORD *)this + 22);
          if ( v45 )
          {
            if ( a4 == -1 )
            {
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
            }
            else
            {
              v46 = 1;
              if ( a4 == -2 )
                v45 = (HWND *)*((_QWORD *)this + 23);
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), v45);
              LODWORD(lParam) = 0;
              CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v47, lParam);
              if ( *((_QWORD *)this + 24) )
              {
                if ( v8 == -2 )
                {
                  v46 = 0;
                  v8 = SendMessageW(v45[2], 0x418u, 0LL, 0LL) - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 24) + 16LL), -4, (v46 << 31) | (v8 + 1));
              }
            }
          }
          return 0LL;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          if ( !a5 )
            return 0LL;
          if ( a5->vt != 3 )
            return 0LL;
          v35 = *((_QWORD *)this + 23);
          if ( v35 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v35 + 56LL))(v35) )
              return 0LL;
          }
          v36 = *((_QWORD *)this + 22);
          if ( v36 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36 + 56LL))(v36) )
              return 0LL;
          }
          if ( !*((_QWORD *)this + 24) )
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((HWND **)this + 22));
          if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
            return 0LL;
          v37 = *((_QWORD *)this + 24);
          if ( !v37 )
            return 0LL;
          v38 = *(HWND *)(v37 + 16);
          if ( (v8 & 4) != 0 )
          {
            v39 = a5->lVal;
            ButtonCmd = GetButtonCmd(v38, v39);
          }
          else
          {
            v42 = SendMessageW(v38, 0x419u, a5->lVal, 0LL);
            ButtonCmd = a5->lVal;
            v39 = v42;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v39, v40, lParam);
            v43 = *((_QWORD *)this + 24);
            if ( !v43 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v43 + 16), -4, (v39 + 1) | 0x80000000);
          }
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
          return 0LL;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
          v34 = WorkerWindow;
          if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
            SetWindowPos(v34, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              if ( a6 )
              {
                a6->vt = 11;
                a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
              }
            }
            return 0LL;
          }
          v32 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v32 = v7 | 0x1000;
        }
        *((_DWORD *)this + 74) = v32;
      }
      else
      {
        *((_DWORD *)this + 74) = v7 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
      }
      return 0LL;
    }
    if ( a6 )
    {
      if ( *((_QWORD *)this + 30) )
      {
        a6->vt = 13;
        CMenuBandMetrics::QueryInterface(
          *((CMenuBandMetrics **)this + 30),
          &GUID_00000000_0000_0000_c000_000000000046,
          &a6->byref);
        return 0LL;
      }
      return 2147500037LL;
    }
    return 2147942487LL;
  }
  v13 = a3 - 17;
  if ( !v13 )
  {
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v61 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((char *)this + 240);
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(a5->llVal, &qword_18056BF98, (char *)this + 240);
      v62 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
      *((_DWORD *)this + 74) |= 0x80000u;
      if ( v62 )
        CMenuToolbarBase::SetMenuBandMetrics(v62, *v61);
      v63 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
      if ( v63 )
        CMenuToolbarBase::SetMenuBandMetrics(v63, *v61);
      return 0LL;
    }
    return 2147942487LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
      *((_QWORD *)this + 29) = a5->llVal;
    return 0LL;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( !v16 )
    {
      v59 = *((_QWORD *)this + 21);
      if ( v59 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 232LL))(v59, 1LL);
      v60 = *((_QWORD *)this + 20);
      if ( v60 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 232LL))(v60, 1LL);
      return 0LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v58 = *((_QWORD *)this + 29);
      if ( v58 )
        *(_DWORD *)(v58 + 12) = 1;
      return 0LL;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v57 = *((_QWORD *)this + 29);
      if ( v57 && (*(_BYTE *)(v57 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
      return 0LL;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      if ( (v7 & 0x20000) != 0 )
      {
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 4),
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) >= 0 )
        {
          v66 = 0LL;
          (*(void (__fastcall **)(void *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
            ppvOut,
            &v66,
            0LL,
            v8 != 0 ? 100 : 36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
          IUnknown_QueryServiceExec(*((_QWORD *)this + 34), &SID_SMenuBandChild, &CLSID_MenuBand, 23LL, v8, 0LL, 0LL);
        v20 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v20 )
          CMenuBandState::PutTipOnTop(v20);
      }
      return 0LL;
    }
    v51 = (const struct _GUID *)(v19 - 1);
    if ( (_DWORD)v51 )
    {
      v52 = (_DWORD)v51 == 1;
      goto LABEL_102;
    }
    v54 = *((_QWORD *)this + 22);
    if ( !v54 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v54 + 32LL))(v54, a5->llVal) )
    {
      v56 = *((_QWORD *)this + 23);
      if ( !v56 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v56 + 32LL))(v56, a5->llVal) )
        goto LABEL_113;
      v55 = *((_QWORD *)this + 23);
    }
    else
    {
      v55 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 112LL))(v55, v8);
LABEL_113:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v51);
    return 0LL;
  }
  v52 = (v7 & 0x10) == 0;
LABEL_102:
  if ( !v52 )
    return 0LL;
  v53 = *((_QWORD *)this + 24);
  if ( v53 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v53 + 56LL))(v53) )
      return 0LL;
  }
  return 1LL;
}
