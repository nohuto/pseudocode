/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180026C40
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180026DB0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18002745C (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180498DB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18002429C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800242FC (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800271EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x180027CE0 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x1800285D8 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180029BD8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180086564 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018D4C0 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180499310 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1804993A4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180499420 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180499D14 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18049A150 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A40F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1804A463C (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1804A4A1C (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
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
  unsigned int v20; // r8d
  IUnknown *v21; // rcx
  BOOL v22; // esi
  int v23; // ebx
  unsigned int v24; // ecx
  HWND WorkerWindow; // rax
  HWND v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  HWND v30; // rcx
  LONG v31; // r15d
  int v32; // r9d
  LONG ButtonCmd; // r14d
  LONG v34; // eax
  __int64 v35; // rdx
  LONG lVal; // eax
  HWND *v37; // r15
  int v38; // r14d
  int v39; // r9d
  CMBMsgFilter *MessageFilter; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  const struct _GUID *v50; // r8
  bool v51; // zf
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  CMenuBandState *v56; // rcx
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
        v22 = 1;
      }
      else
      {
        v21 = (IUnknown *)*((_QWORD *)this - 4);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v21,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) < 0 )
        {
LABEL_35:
          if ( (*((_WORD *)this + 149) & 1) == ((a6->lVal & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_36:
          if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
          {
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), (HWND *)&ppvOut) < 0
              || (v23 = GetSystemMetrics(40) != 0, (GetWindowLongW((HWND)ppvOut, -20) & 0x400000) == v23) )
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
        v22 = (int)IUnknown_Exec(ppvOut, a2, 1LL, v8, a5, a6) < 0;
        (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
      }
      if ( v22 )
        goto LABEL_36;
      goto LABEL_35;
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
      v41 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 67) = a4;
      if ( v41 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v41 + 72LL))(v41, a4, 1LL);
      v42 = *((_QWORD *)this + 23);
      if ( v42 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v42 + 72LL))(v42, v8, 1LL);
      return 0LL;
    }
    v13 = a3 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 2;
        if ( !v16 )
        {
          if ( a5 && a5->vt == 3 )
          {
            lVal = a5->lVal;
            *((_DWORD *)this + 74) = v7 | 0x1000000;
            *((_DWORD *)this + 27) = lVal;
          }
          v37 = (HWND *)*((_QWORD *)this + 22);
          if ( v37 )
          {
            if ( a4 == -1 )
            {
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
            }
            else
            {
              v38 = 1;
              if ( a4 == -2 )
                v37 = (HWND *)*((_QWORD *)this + 23);
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v37);
              LODWORD(lParam) = 0;
              CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v39, lParam);
              if ( *((_QWORD *)this + 24) )
              {
                if ( v8 == -2 )
                {
                  v38 = 0;
                  v8 = SendMessageW(v37[2], 0x418u, 0LL, 0LL) - 1;
                }
                NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 24) + 16LL), -4, (v38 << 31) | (v8 + 1));
              }
            }
          }
          return 0LL;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( !a5 )
            return 0LL;
          if ( a5->vt != 3 )
            return 0LL;
          v27 = *((_QWORD *)this + 23);
          if ( v27 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27) )
              return 0LL;
          }
          v28 = *((_QWORD *)this + 22);
          if ( v28 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28) )
              return 0LL;
          }
          if ( !*((_QWORD *)this + 24) )
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
          if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
            return 0LL;
          v29 = *((_QWORD *)this + 24);
          if ( !v29 )
            return 0LL;
          v30 = *(HWND *)(v29 + 16);
          if ( (v8 & 4) != 0 )
          {
            v31 = a5->lVal;
            ButtonCmd = GetButtonCmd(v30, v31);
          }
          else
          {
            v34 = SendMessageW(v30, 0x419u, a5->lVal, 0LL);
            ButtonCmd = a5->lVal;
            v31 = v34;
          }
          if ( (v8 & 1) != 0 )
          {
            LODWORD(lParam) = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v31, v32, lParam);
            v35 = *((_QWORD *)this + 24);
            if ( !v35 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v35 + 16), -4, (v31 + 1) | 0x80000000);
          }
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
          v26 = WorkerWindow;
          if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
            SetWindowPos(v26, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( a6 )
              {
                a6->vt = 11;
                a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
              }
            }
            return 0LL;
          }
          v24 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v24 = v7 | 0x1000;
        }
        *((_DWORD *)this + 74) = v24;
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
  v43 = a3 - 17;
  if ( !v43 )
  {
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v61 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((char *)this + 240);
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(a5->llVal, &qword_18056C6F0, (char *)this + 240);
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
  v44 = v43 - 1;
  if ( !v44 )
  {
    if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
      *((_QWORD *)this + 29) = a5->llVal;
    return 0LL;
  }
  v45 = v44 - 1;
  if ( v45 )
  {
    v46 = v45 - 1;
    if ( !v46 )
    {
      v59 = *((_QWORD *)this + 21);
      if ( v59 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v59 + 232LL))(v59, 1LL);
      v60 = *((_QWORD *)this + 20);
      if ( v60 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 232LL))(v60, 1LL);
      return 0LL;
    }
    v47 = v46 - 1;
    if ( !v47 )
    {
      v58 = *((_QWORD *)this + 29);
      if ( v58 )
        *(_DWORD *)(v58 + 12) = 1;
      return 0LL;
    }
    v48 = v47 - 1;
    if ( !v48 )
    {
      v57 = *((_QWORD *)this + 29);
      if ( v57 && (*(_BYTE *)(v57 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
      return 0LL;
    }
    v49 = v48 - 1;
    if ( !v49 )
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
        v56 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v56 )
          CMenuBandState::PutTipOnTop(v56);
      }
      return 0LL;
    }
    v50 = (const struct _GUID *)(v49 - 1);
    if ( (_DWORD)v50 )
    {
      v51 = (_DWORD)v50 == 1;
      goto LABEL_96;
    }
    v53 = *((_QWORD *)this + 22);
    if ( !v53 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v53 + 32LL))(v53, a5->llVal) )
    {
      v55 = *((_QWORD *)this + 23);
      if ( !v55 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v55 + 32LL))(v55, a5->llVal) )
        goto LABEL_107;
      v54 = *((_QWORD *)this + 23);
    }
    else
    {
      v54 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 112LL))(v54, v8);
LABEL_107:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v50);
    return 0LL;
  }
  v51 = (v7 & 0x10) == 0;
LABEL_96:
  if ( !v51 )
    return 0LL;
  v52 = *((_QWORD *)this + 24);
  if ( v52 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v52 + 56LL))(v52) )
      return 0LL;
  }
  return 1LL;
}
