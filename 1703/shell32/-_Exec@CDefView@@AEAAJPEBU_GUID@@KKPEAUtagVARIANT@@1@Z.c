/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180041690
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180041A40 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180022418 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18003C5C0 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800403D4 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800437A0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800438B0 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1801C26D4 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  CBaseShellFolderViewCB *v13; // rcx
  int v14; // eax
  int ShellFolderTypeFromRegistry; // r9d
  __int64 v16; // rdx
  OLECHAR *v17; // rax
  OLECHAR v18; // cx
  __int64 (__fastcall *v19)(CFolderTypeDescription *__hidden, unsigned __int16 **); // rax
  int Theme; // eax
  void (*v21)(void); // rax
  BSTR v22; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  CBaseShellFolderViewCB *v27; // rcx
  __int64 v28; // rcx
  struct IUnknown *v29; // rcx
  CBaseShellFolderViewCB *v30; // rcx
  void *ppvOut[2]; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-29h] BYREF
  struct _GUID v33; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-9h] BYREF

  v8 = -2147221244;
  if ( !a2 )
  {
    v24 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v24 )
    {
      if ( (_DWORD)v24 == 1 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(this, &Shell32_DefView_ExecStop_Start);
        v25 = *((_QWORD *)this + 154);
        v8 = 0;
        *((_DWORD *)this + 320) = 1;
        if ( v25 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
        v26 = *((_QWORD *)this + 152);
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 400LL))(v26);
        CDefView::_StopCollection(this);
        GIT_CancelProgressUI(*((_DWORD *)this + 281));
        v27 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v27 )
        {
          if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v27 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v27, 0x67u, 0LL, 0LL);
          else
            (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, 103LL, 0LL);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v27, &Shell32_DefView_ExecStop_Stop);
      }
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(this, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView((__int64)this, 8, v24);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v28, &Shell32_DefView_ExecRefresh_Stop);
    }
    return v8;
  }
  v9 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v9 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( !v9 )
  {
    if ( !a3 )
      return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 272LL))(*((_QWORD *)this + 163));
    v12 = a3 - 1;
    if ( !v12 )
      return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 280LL))(*((_QWORD *)this + 163));
    if ( v12 != 1 )
      return v8;
    *(_OWORD *)&a6->vt = 0uLL;
    a6->pRecInfo = 0LL;
    if ( !*((_DWORD *)this + 109) )
      return 0LL;
    a6->vt = 8;
    v13 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v13 )
    {
      if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
        v14 = CBaseShellFolderViewCB::MessageSFVCB(v13, 0x5Eu, 0LL, (__int64)&v33);
      else
        v14 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v13 + 24LL))(
                v13,
                94LL,
                0LL,
                &v33);
      ShellFolderTypeFromRegistry = v14;
      if ( v14 >= 0 )
      {
LABEL_18:
        v16 = 25LL;
        v17 = psz;
        while ( v16 != -2147483621 )
        {
          v18 = *(OLECHAR *)((char *)v17 + (char *)L"Default" - (char *)psz);
          if ( !v18 )
            break;
          *v17++ = v18;
          if ( !--v16 )
          {
            --v17;
            break;
          }
        }
        *v17 = 0;
        if ( ShellFolderTypeFromRegistry >= 0 )
        {
          *(struct _GUID *)pv = v33;
          if ( (int)_GetOrCreateFolderTypeDescription(
                      (struct _GUID *)pv,
                      &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                      ppvOut) >= 0 )
          {
            v19 = *(__int64 (__fastcall **)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)ppvOut[0]
                                                                                                  + 64LL);
            if ( v19 == CFolderTypeDescription::GetTheme )
              Theme = CFolderTypeDescription::GetTheme((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pv);
            else
              Theme = v19((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pv);
            if ( Theme >= 0 )
            {
              StringCchCopyW(psz, 0x19uLL, (const unsigned __int16 *)pv[0]);
              CoTaskMemFree(pv[0]);
            }
            v21 = *(void (**)(void))(*(_QWORD *)ppvOut[0] + 16LL);
            if ( (char *)v21 == (char *)CFolderTypeDescription::Release )
              CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut[0]);
            else
              v21();
          }
        }
        v22 = SysAllocString(psz);
        a6->llVal = (LONGLONG)v22;
        if ( !v22 )
          return 2147942414LL;
        return 0LL;
      }
    }
    else
    {
      ShellFolderTypeFromRegistry = -2147467263;
    }
    if ( a4 )
      ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 67), &v33);
    goto LABEL_18;
  }
  v10 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v11 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( !v11 && a3 == 41 && a6 )
    {
      v30 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      LODWORD(pv[0]) = -1;
      if ( v30 )
      {
        if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v30 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v30, 0x3Bu, a4, (__int64)pv);
        else
          (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v30 + 24LL))(
            v30,
            59LL,
            a4,
            pv);
      }
      v8 = 0;
      a6->vt = 3;
      a6->lVal = (LONG)pv[0];
    }
    return v8;
  }
  if ( a3 == 104 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 69),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut[0] + 64LL))(ppvOut[0], *((_DWORD *)this + 202) != 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    return 0LL;
  }
  if ( a3 == 9 )
    return (*((_DWORD *)this + 200) & 0x4000) == 0;
  if ( a3 != 125 )
    return v8;
  if ( !*((_QWORD *)this + 154) || (int)RtlQueryResourcePolicy(0LL, 0LL, pv, 4LL) < 0 || SLODWORD(pv[0]) > 10 )
    return 0LL;
  v29 = (struct IUnknown *)*((_QWORD *)this + 154);
  ppvOut[0] = 0LL;
  if ( IUnknown_QueryObject(v29, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, ppvOut) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppvOut);
  return 0LL;
}
