/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083FF0 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180082B04 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180087088 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800987F0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800988A0 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GIT_CancelProgressUI @ 0x180127DD8 (GIT_CancelProgressUI.c)
 *     GetShellFolderTypeFromRegistry @ 0x1801302B8 (GetShellFolderTypeFromRegistry.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v6; // esi
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // r15
  __int64 v14; // r15
  CBaseShellFolderViewCB *v15; // rbx
  int (*v16)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  int v17; // r8d
  __int64 v18; // r14
  int (*v19)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // r15
  int v20; // eax
  int ShellFolderTypeFromRegistry; // r14d
  __int64 (__fastcall *v22)(CFolderTypeDescription *__hidden, unsigned __int16 **); // r14
  int Theme; // eax
  unsigned int (__fastcall *v24)(CFolderTypeDescription *__hidden); // r14
  BSTR v25; // rax
  const EVENT_DESCRIPTOR *v27; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdi
  int (*v32)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // r14
  void *ppvOut[2]; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v35[2]; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+50h] [rbp-19h] BYREF

  v6 = 0;
  v9 = -2147221244;
  if ( !a2 )
  {
    v12 = a3 - 22;
    if ( v12 )
    {
      if ( v12 != 1 )
        return v9;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_ExecStop_Start);
      v13 = *((_QWORD *)this + 154);
      v9 = 0;
      *((_DWORD *)this + 320) = 1;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      v14 = *((_QWORD *)this + 152);
      if ( v14 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 400LL))(*((_QWORD *)this + 152));
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((unsigned int *)this + 281));
      v15 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      if ( v15 )
      {
        v16 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL);
        if ( v16 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v15, 0x67u, 0LL, 0LL);
        else
          ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v16)(v15, 103LL, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v9 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, v27);
    return v9;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 )
    {
      v17 = a3 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          *(_OWORD *)&a6->vt = 0uLL;
          a6->pRecInfo = 0LL;
          if ( !*((_DWORD *)this + 109) )
            return 0LL;
          a6->vt = 8;
          v18 = *((_QWORD *)this + 105);
          if ( v18 )
          {
            v19 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v18 + 24LL);
            if ( v19 == CBaseShellFolderViewCB::MessageSFVCB )
              v20 = CBaseShellFolderViewCB::MessageSFVCB(
                      *((CBaseShellFolderViewCB **)this + 105),
                      0x5Eu,
                      0LL,
                      (__int64)v35);
            else
              v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64 *))v19)(
                      *((_QWORD *)this + 105),
                      94LL,
                      0LL,
                      v35);
            ShellFolderTypeFromRegistry = v20;
          }
          else
          {
            ShellFolderTypeFromRegistry = -2147467263;
          }
          if ( ShellFolderTypeFromRegistry < 0 && a4 )
            ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((_QWORD *)this + 67), v35);
          StringCchCopyW(psz, 0x19uLL, L"Default");
          if ( ShellFolderTypeFromRegistry >= 0 )
          {
            *(_OWORD *)pv = *(_OWORD *)v35;
            if ( (int)_GetOrCreateFolderTypeDescription(
                        (struct _GUID *)pv,
                        &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                        ppvOut) >= 0 )
            {
              v22 = *(__int64 (__fastcall **)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)ppvOut[0] + 64LL);
              if ( v22 == CFolderTypeDescription::GetTheme )
                Theme = CFolderTypeDescription::GetTheme((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pv);
              else
                Theme = v22((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pv);
              if ( Theme >= 0 )
              {
                StringCchCopyW(psz, 0x19uLL, (const unsigned __int16 *)pv[0]);
                CoTaskMemFree(pv[0]);
              }
              v24 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)ppvOut[0] + 16LL);
              if ( v24 == CFolderTypeDescription::Release )
                CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut[0]);
              else
                v24((CFolderTypeDescription *)ppvOut[0]);
            }
          }
          v25 = SysAllocString(psz);
          a6->llVal = (LONGLONG)v25;
          if ( v25 )
            return 0LL;
          return 2147942414LL;
        }
        return v9;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 280LL))(*((_QWORD *)this + 163));
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 163) + 272LL))(*((_QWORD *)this + 163));
    }
  }
  v11 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  if ( v11 )
  {
    v30 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
      v30 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    if ( !v30 && a3 == 41 && a6 )
    {
      LODWORD(pv[0]) = -1;
      v31 = *((_QWORD *)this + 105);
      if ( v31 )
      {
        v32 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v31 + 24LL);
        if ( v32 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(*((CBaseShellFolderViewCB **)this + 105), 0x3Bu, a4, (__int64)pv);
        else
          ((void (__fastcall *)(_QWORD, __int64, _QWORD, LPVOID *))v32)(*((_QWORD *)this + 105), 59LL, a4, pv);
      }
      v9 = 0;
      a6->vt = 3;
      a6->lVal = (LONG)pv[0];
    }
    return v9;
  }
  if ( a3 == 104 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 69),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           ppvOut) >= 0 )
    {
      LOBYTE(v6) = *((_DWORD *)this + 202) != 0;
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 64LL))(ppvOut[0], v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    return 0LL;
  }
  if ( a3 != 9 )
  {
    if ( a3 == 125 )
    {
      if ( *((_QWORD *)this + 154) && (int)RtlQueryResourcePolicy(0LL, 0LL, pv, 4LL) >= 0 && SLODWORD(pv[0]) <= 10 )
      {
        v29 = *((_QWORD *)this + 154);
        ppvOut[0] = 0LL;
        if ( (int)IUnknown_QueryObject(v29, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppvOut);
      }
      return 0LL;
    }
    return v9;
  }
  return (*((_DWORD *)this + 200) & 0x4000) == 0;
}
