/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18011D0F0
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800402A0 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18011D410 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180543C50 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180040258 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180040494 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18011D3D8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x18011DEF0 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18011EFB4 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1801200C4 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x180120C2C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180544340 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805443E0 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180544DA0 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180544DF4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x180545298 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180550310 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1805507A4 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // ecx
  unsigned int v8; // r12d
  unsigned int v9; // esi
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
  SHORT v21; // ax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r15d
  CMenuBandState *v30; // rcx
  IUnknown *v31; // rcx
  BOOL v32; // r12d
  BOOL v33; // ebx
  unsigned int v34; // ecx
  HWND WorkerWindow; // rax
  HWND v36; // rbx
  __int64 v37; // r15
  __int64 v38; // r15
  __int64 v39; // rcx
  HWND v40; // rcx
  LONG v41; // ebx
  LONG ButtonCmd; // edi
  int v43; // r9d
  LONG v44; // eax
  __int64 v45; // rdx
  LONG lVal; // eax
  HWND *v47; // rbx
  int v48; // r9d
  CMBMsgFilter *MessageFilter; // rax
  __int64 v50; // rdi
  __int64 v51; // rdi
  const struct _GUID *v52; // r8
  bool v53; // zf
  __int64 v54; // rdi
  __int64 v55; // r15
  __int64 v56; // rdi
  __int64 v57; // r15
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rdi
  __int64 v61; // rdi
  struct CMenuBandMetrics **v62; // r15
  CMenuToolbarBase *v63; // rcx
  CMenuToolbarBase *v64; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  void *v67; // [rsp+48h] [rbp-20h] BYREF

  v7 = *((_DWORD *)this + 74);
  v8 = a4;
  ppvOut = a2;
  if ( (v7 & 0x40000) != 0 )
    return 2147500037LL;
  v9 = 0;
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
        v32 = 1;
      }
      else
      {
        v31 = (IUnknown *)*((_QWORD *)this - 4);
        v67 = 0LL;
        if ( IUnknown_QueryService(
               v31,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &v67) < 0 )
        {
LABEL_52:
          if ( (*((_BYTE *)this + 298) & 1) == ((a6->lVal & 0xFFFFFFFD) == 0) )
            return 0LL;
LABEL_53:
          if ( (*((_BYTE *)this + 298) & 1) != 0 )
          {
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), (HWND *)&ppvOut) >= 0
              && (v33 = GetSystemMetrics(40) != 0, v33 ^ GetWindowLongW((HWND)ppvOut, -20) & 0x400000) )
            {
              a6->lVal = 0;
            }
            else
            {
              a6->lVal = 2;
            }
          }
          else
          {
            a6->lVal = 3;
          }
          return 0LL;
        }
        v32 = (int)IUnknown_Exec(v67, ppvOut, 1LL, v8, a5, a6) < 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v67 + 16LL))(v67);
      }
      if ( v32 )
        goto LABEL_53;
      goto LABEL_52;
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
      v50 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 67) = a4;
      if ( v50 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v50 + 72LL))(v50, a4, 1LL);
      v51 = *((_QWORD *)this + 23);
      if ( v51 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v51 + 72LL))(*((_QWORD *)this + 23), v8, 1LL);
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
          v47 = (HWND *)*((_QWORD *)this + 22);
          if ( v47 )
          {
            if ( a4 == -1 )
            {
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
            }
            else
            {
              if ( a4 == -2 )
                v47 = (HWND *)*((_QWORD *)this + 23);
              CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v47);
              SecuritySet[0] = 0;
              CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v48, *(LPARAM *)SecuritySet);
              if ( *((_QWORD *)this + 24) )
              {
                if ( v8 == -2 )
                  v8 = SendMessageW(v47[2], 0x418u, 0LL, 0LL) - 1;
                else
                  v9 = 0x80000000;
                NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 24) + 16LL), -4, v9 | (v8 + 1));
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
          v37 = *((_QWORD *)this + 23);
          if ( v37 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v37 + 56LL))(*((_QWORD *)this + 23)) )
              return 0LL;
          }
          v38 = *((_QWORD *)this + 22);
          if ( v38 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v38 + 56LL))(*((_QWORD *)this + 22)) )
              return 0LL;
          }
          if ( !*((_QWORD *)this + 24) )
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
          if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
            return 0LL;
          v39 = *((_QWORD *)this + 24);
          if ( !v39 )
            return 0LL;
          v40 = *(HWND *)(v39 + 16);
          if ( (v8 & 4) != 0 )
          {
            v41 = a5->lVal;
            ButtonCmd = GetButtonCmd(v40, v41);
          }
          else
          {
            v44 = SendMessageW(v40, 0x419u, a5->lVal, 0LL);
            ButtonCmd = a5->lVal;
            v41 = v44;
          }
          if ( (v8 & 1) != 0 )
          {
            SecuritySet[0] = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v41, v43, *(LPARAM *)SecuritySet);
            v45 = *((_QWORD *)this + 24);
            if ( !v45 )
              return 0LL;
            NotifyWinEvent(0x8005u, *(HWND *)(v45 + 16), -4, (v41 + 1) | 0x80000000);
          }
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
          return 0LL;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
          v36 = WorkerWindow;
          if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
            SetWindowPos(v36, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
          return 0LL;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 && a6 )
            {
              a6->vt = 11;
              if ( (*((_BYTE *)this + 298) & 1) != 0 )
                v21 = -1;
              else
                v21 = 0;
              a6->iVal = v21;
            }
            return 0LL;
          }
          v34 = v7 & 0xFFFFEFFF;
        }
        else
        {
          v34 = v7 | 0x1000;
        }
        *((_DWORD *)this + 74) = v34;
      }
      else
      {
        LOBYTE(v9) = a4 != 0;
        *((_DWORD *)this + 74) = v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)((_WORD)v9 << 9)) & 0x200;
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
  v22 = a3 - 17;
  if ( !v22 )
  {
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v62 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((char *)this + 240);
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(a5->llVal, &qword_1806A5B20, (char *)this + 240);
      v63 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
      *((_DWORD *)this + 74) |= 0x80000u;
      if ( v63 )
        CMenuToolbarBase::SetMenuBandMetrics(v63, *v62);
      v64 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
      if ( v64 )
        CMenuToolbarBase::SetMenuBandMetrics(v64, *v62);
      return 0LL;
    }
    return 2147942487LL;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
      *((_QWORD *)this + 29) = a5->llVal;
    return 0LL;
  }
  v24 = v23 - 1;
  if ( v24 )
  {
    v25 = v24 - 1;
    if ( !v25 )
    {
      v60 = *((_QWORD *)this + 21);
      if ( v60 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v60 + 232LL))(*((_QWORD *)this + 21), 1LL);
      v61 = *((_QWORD *)this + 20);
      if ( v61 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v61 + 232LL))(*((_QWORD *)this + 20), 1LL);
      return 0LL;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      v59 = *((_QWORD *)this + 29);
      if ( v59 )
        *(_DWORD *)(v59 + 12) = 1;
      return 0LL;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      v58 = *((_QWORD *)this + 29);
      if ( v58 && (*(_BYTE *)(v58 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
      return 0LL;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( (v7 & 0x20000) != 0 )
      {
        v29 = 36;
        if ( a4 )
          v29 = 100;
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 4),
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) >= 0 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(void *, void **, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v67, 0LL, v29);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
          IUnknown_QueryServiceExec(*((_QWORD *)this + 34), &SID_SMenuBandChild, &CLSID_MenuBand, 23LL, v8, 0LL, 0LL);
        v30 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v30 )
          CMenuBandState::PutTipOnTop(v30);
      }
      return 0LL;
    }
    v52 = (const struct _GUID *)(v28 - 1);
    if ( (_DWORD)v52 )
    {
      v53 = (_DWORD)v52 == 1;
      goto LABEL_108;
    }
    v55 = *((_QWORD *)this + 22);
    if ( !v55
      || (*(unsigned int (__fastcall **)(_QWORD, LONGLONG))(*(_QWORD *)v55 + 32LL))(*((_QWORD *)this + 22), a5->llVal) )
    {
      v57 = *((_QWORD *)this + 23);
      if ( !v57
        || (*(unsigned int (__fastcall **)(_QWORD, LONGLONG))(*(_QWORD *)v57 + 32LL))(*((_QWORD *)this + 23), a5->llVal) )
      {
        goto LABEL_119;
      }
      v56 = *((_QWORD *)this + 23);
    }
    else
    {
      v56 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v56 + 112LL))(v56, v8);
LABEL_119:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v52);
    return 0LL;
  }
  v53 = (v7 & 0x10) == 0;
LABEL_108:
  if ( !v53 )
    return 0LL;
  v54 = *((_QWORD *)this + 24);
  if ( v54 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v54 + 56LL))(*((_QWORD *)this + 24)) )
      return 0LL;
  }
  return 1LL;
}
