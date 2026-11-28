/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x18043D12C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18043B780 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043B8A8 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x18043EBE8 (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x18043EBE8 (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  HWND v14; // rcx
  HWND Focus; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  int v25; // [rsp+48h] [rbp-31h] BYREF
  __int64 v26; // [rsp+4Ch] [rbp-2Dh]
  __int128 hAccel; // [rsp+54h] [rbp-25h]
  int v28; // [rsp+64h] [rbp-15h]
  __int64 v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  int v31; // [rsp+78h] [rbp-1h] BYREF
  __int64 v32; // [rsp+80h] [rbp+7h] BYREF
  __int64 v33; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v34[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v35[16]; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v6 = *(_QWORD *)this;
  v33 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v6 + 8))(this, &IID_IOleInPlaceObject, &v33);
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
    v12 = -2147467259;
    goto LABEL_56;
  }
  *((_DWORD *)this + 26) |= 1u;
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
    goto LABEL_24;
  v31 = 0;
  v9 = *v8;
  if ( (*((_BYTE *)this + 104) & 2) != 0 )
  {
    v10 = 1LL;
LABEL_19:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v9 + 120))(v8, &v31, v10);
    goto LABEL_24;
  }
  if ( (*((_BYTE *)this + 104) & 0x20) != 0 )
  {
    v10 = 0LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (**)(void))(v9 + 40))();
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( !v11 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_24:
      v13 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 26) |= 4u;
      v30 = 0LL;
      v29 = 0LL;
      v26 = 0LL;
      hAccel = 0uLL;
      v28 = 0;
      v25 = 32;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v24) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, int *))(**((_QWORD **)this + 1) + 64LL))(
          *((_QWORD *)this + 1),
          &v30,
          &v29,
          v34,
          v35,
          &v25);
        if ( *(_QWORD *)((char *)&hAccel + 4) )
          DestroyAcceleratorTable(*(HACCEL *)((char *)&hAccel + 4));
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v14 = (HWND)**((_QWORD **)this + 11);
          if ( v14 )
          {
            ShowWindow(v14, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v24, v34);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v33 + 56LL))(v33, v34, v35);
      }
      v16 = *(_QWORD *)this;
      v32 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v16 + 8))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v32);
      v17 = 0;
      if ( a2 == -4 || !a2 )
        v17 = 1;
      if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*((_QWORD *)this + 6) )
        v17 = 1;
      if ( !v17 )
        goto LABEL_54;
      v18 = *((_DWORD *)this + 26);
      if ( (v18 & 8) != 0 )
        goto LABEL_54;
      v19 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 26) = v18 | 8;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 56LL))(v19);
      if ( v12 < 0 )
      {
LABEL_55:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
        goto LABEL_56;
      }
      ATL::CComControlBase::SetControlFocus(this, v20);
      v21 = v32;
      v22 = v30;
      if ( v32 )
      {
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v30 + 64LL))(v30, v32, 0LL);
          v22 = v30;
          v21 = v32;
        }
        v23 = v29;
        if ( !v29 )
          goto LABEL_50;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v29 + 64LL))(v29, v21, 0LL, v22);
        v22 = v30;
      }
      v23 = v29;
LABEL_50:
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, 0LL);
        v23 = v29;
      }
      if ( v23 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
LABEL_54:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      v12 = 0;
      goto LABEL_55;
    }
    goto LABEL_22;
  }
LABEL_56:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
  return (unsigned int)v12;
}
