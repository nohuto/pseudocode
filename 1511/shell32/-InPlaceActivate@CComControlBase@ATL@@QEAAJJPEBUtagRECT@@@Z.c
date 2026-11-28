/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804BC724
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BAC10 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAD7C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804BE0AC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804BE0AC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 *v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdi
  HWND v13; // rcx
  HWND Focus; // rax
  __int64 v15; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdi
  int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // [rsp+30h] [rbp-49h] BYREF
  int v24; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+3Ch] [rbp-3Dh]
  __int128 hAccel; // [rsp+44h] [rbp-35h]
  int v27; // [rsp+54h] [rbp-25h]
  __int64 v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h] BYREF
  int v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp+7h] BYREF
  BOOL v34[4]; // [rsp+90h] [rbp+17h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v6 = *(_QWORD *)this;
  v32 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v6 + 8))(this, &IID_IOleInPlaceObject, &v32);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL))(v7) )
        *((_DWORD *)this + 26) &= ~2u;
      else
        *((_DWORD *)this + 26) |= 0x102u;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *((_QWORD *)this + 1) )
        *((_DWORD *)this + 26) |= 0x20u;
      else
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
    }
  }
  v8 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v8 )
  {
LABEL_22:
    v11 = -2147467259;
    goto LABEL_56;
  }
  *((_DWORD *)this + 26) |= 1u;
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
    goto LABEL_24;
  v30 = 0;
  v9 = *v8;
  if ( (*((_BYTE *)this + 104) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v9 + 120))(v8, &v30, 1LL);
    goto LABEL_24;
  }
  if ( (*((_BYTE *)this + 104) & 0x20) != 0 )
  {
    (*(void (__fastcall **)(__int64 *, int *, _QWORD))(v9 + 120))(v8, &v30, 0LL);
LABEL_24:
    v12 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 26) |= 4u;
    v28 = 0LL;
    v29 = 0LL;
    v25 = 0LL;
    hAccel = 0uLL;
    v27 = 0;
    v24 = 32;
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v23) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, BOOL *, int *))(**((_QWORD **)this + 1) + 64LL))(
        *((_QWORD *)this + 1),
        &v28,
        &v29,
        v33,
        v34,
        &v24);
      if ( *(_QWORD *)((char *)&hAccel + 4) )
        DestroyAcceleratorTable(*(HACCEL *)((char *)&hAccel + 4));
      if ( (*((_BYTE *)this + 104) & 2) == 0 )
      {
        v13 = (HWND)**((_QWORD **)this + 11);
        if ( v13 )
        {
          ShowWindow(v13, 5);
          Focus = GetFocus();
          if ( !IsChild(**((HWND **)this + 11), Focus) )
            SetFocus(**((HWND **)this + 11));
        }
        else
        {
          (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v23, v33);
        }
      }
      (*(void (__fastcall **)(__int64, _BYTE *, BOOL *))(*(_QWORD *)v32 + 56LL))(v32, v33, v34);
    }
    v15 = *(_QWORD *)this;
    v31 = 0LL;
    (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v15 + 8))(
      this,
      &IID_IOleInPlaceActiveObject,
      &v31);
    v16 = 0;
    if ( a2 == -4 || !a2 )
      v16 = 1;
    if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*((_QWORD *)this + 6) )
      v16 = 1;
    if ( !v16 )
      goto LABEL_54;
    v17 = *((_DWORD *)this + 26);
    if ( (v17 & 8) != 0 )
      goto LABEL_54;
    v18 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 26) = v17 | 8;
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 56LL))(v18);
    if ( v11 < 0 )
    {
LABEL_55:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
      goto LABEL_56;
    }
    ATL::CComControlBase::SetControlFocus(this, v19);
    v20 = v31;
    v21 = v28;
    if ( v31 )
    {
      if ( v28 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28 + 64LL))(v28, v31, 0LL);
        v21 = v28;
        v20 = v31;
      }
      v22 = v29;
      if ( !v29 )
        goto LABEL_50;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, v20, 0LL);
      v21 = v28;
    }
    v22 = v29;
LABEL_50:
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL))(v21, 0LL);
      v22 = v29;
    }
    if ( v22 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, 0LL);
LABEL_54:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
    v11 = 0;
    goto LABEL_55;
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *))(v9 + 40))(v8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !v10 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
      goto LABEL_24;
    }
    goto LABEL_22;
  }
LABEL_56:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
  return (unsigned int)v11;
}
