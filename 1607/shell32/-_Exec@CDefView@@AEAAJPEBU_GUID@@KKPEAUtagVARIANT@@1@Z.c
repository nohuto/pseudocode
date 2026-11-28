/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3A68
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B3DF0 (-Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800B2770 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B6D68 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180103480 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18010AB74 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180124550 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802815B8 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // r14d
  __int64 v10; // rax
  size_t *v11; // r8
  CBaseShellFolderViewCB *v12; // rcx
  int v13; // eax
  int ShellFolderTypeFromRegistry; // r14d
  __int64 (__fastcall *v15)(CFolderTypeDescription *__hidden, unsigned __int16 **); // rax
  int Theme; // eax
  size_t *v17; // r8
  void (*v18)(void); // rax
  BSTR v19; // rax
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rcx
  CBaseShellFolderViewCB *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  const EVENT_DESCRIPTOR *v27; // rdx
  unsigned int (*v28)(void); // rax
  struct IUnknown *v29; // rcx
  CBaseShellFolderViewCB *v30; // rcx
  size_t v31; // [rsp+20h] [rbp-59h]
  size_t v32; // [rsp+20h] [rbp-59h]
  void *ppvOut[2]; // [rsp+30h] [rbp-49h] BYREF
  STRSAFE_PCNZWCH pszSrc[2]; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v35; // [rsp+50h] [rbp-29h] BYREF
  wchar_t pszDest[28]; // [rsp+60h] [rbp-19h] BYREF

  v6 = 0;
  v9 = -2147221244;
  if ( !a2 )
  {
    v21 = a3 - 22;
    if ( v21 )
    {
      if ( v21 != 1 )
        return v9;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)this, &Shell32_DefView_ExecStop_Start);
      v22 = *((_QWORD *)this + 154);
      v9 = 0;
      *((_DWORD *)this + 320) = 1;
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
      v23 = *((_QWORD *)this + 152);
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 400LL))(v23);
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 281));
      v24 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
      if ( v24 )
      {
        if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v24 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v24, 0x67u, 0LL, 0LL);
        else
          (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, 103LL, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)this, &Shell32_DefView_ExecRefresh_Start);
      CDefView::_RefreshView(this, 8LL);
      v9 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        return v9;
      v27 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    TemplateEventDescriptor((__int64)v24, v27);
    return v9;
  }
  v10 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  if ( v10 )
  {
    v25 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
      v25 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
    if ( v25 )
    {
      v26 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
        v26 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
      if ( !v26 && a3 == 41 && a6 )
      {
        LODWORD(pszSrc[0]) = -1;
        v30 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v30 )
        {
          if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v30 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v30, 0x3Bu, a4, (__int64)pszSrc);
          else
            (*(void (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, STRSAFE_PCNZWCH *))(*(_QWORD *)v30 + 24LL))(
              v30,
              59LL,
              a4,
              pszSrc);
        }
        v9 = 0;
        a6->vt = 3;
        a6->lVal = (LONG)pszSrc[0];
      }
    }
    else
    {
      switch ( a3 )
      {
        case 104:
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
        case 9:
          return (*((_DWORD *)this + 200) & 0x4000) == 0;
        case 125:
          if ( *((_QWORD *)this + 154)
            && (int)RtlQueryResourcePolicy(0LL, 0LL, pszSrc, 4LL) >= 0
            && SLODWORD(pszSrc[0]) <= 10 )
          {
            v29 = (struct IUnknown *)*((_QWORD *)this + 154);
            ppvOut[0] = 0LL;
            if ( IUnknown_QueryObject(v29, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, ppvOut) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 56LL))(ppvOut[0]);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppvOut);
          }
          return 0LL;
      }
    }
    return v9;
  }
  if ( !a3 )
  {
    v28 = *(unsigned int (**)(void))(**((_QWORD **)this + 163) + 272LL);
    return v28();
  }
  v11 = (size_t *)(unsigned int)(a3 - 1);
  if ( !(_DWORD)v11 )
  {
    v28 = *(unsigned int (**)(void))(**((_QWORD **)this + 163) + 280LL);
    return v28();
  }
  if ( (_DWORD)v11 != 1 )
    return v9;
  *(_OWORD *)&a6->vt = 0uLL;
  a6->pRecInfo = 0LL;
  if ( !*((_DWORD *)this + 109) )
    return 0LL;
  a6->vt = 8;
  v12 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v12 )
  {
    if ( *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v12 + 24LL) == CBaseShellFolderViewCB::MessageSFVCB )
      v13 = CBaseShellFolderViewCB::MessageSFVCB(v12, 0x5Eu, 0LL, (__int64)&v35);
    else
      v13 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v12 + 24LL))(
              v12,
              94LL,
              0LL,
              &v35);
    ShellFolderTypeFromRegistry = v13;
  }
  else
  {
    ShellFolderTypeFromRegistry = -2147467263;
  }
  if ( ShellFolderTypeFromRegistry < 0 && a4 )
    ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 67), &v35);
  StringCopyWorkerW_1(pszDest, 0x19uLL, v11, L"Default", v31);
  if ( ShellFolderTypeFromRegistry >= 0 )
  {
    *(struct _GUID *)pszSrc = v35;
    if ( (int)_GetOrCreateFolderTypeDescription(
                (struct _GUID *)pszSrc,
                &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                ppvOut) >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)ppvOut[0] + 64LL);
      if ( v15 == CFolderTypeDescription::GetTheme )
        Theme = CFolderTypeDescription::GetTheme((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pszSrc);
      else
        Theme = v15((CFolderTypeDescription *)ppvOut[0], (unsigned __int16 **)pszSrc);
      if ( Theme >= 0 )
      {
        StringCopyWorkerW_1(pszDest, 0x19uLL, v17, pszSrc[0], v32);
        CoTaskMemFree((LPVOID)pszSrc[0]);
      }
      v18 = *(void (**)(void))(*(_QWORD *)ppvOut[0] + 16LL);
      if ( (char *)v18 == (char *)CFolderTypeDescription::Release )
        CFolderTypeDescription::Release((CFolderTypeDescription *)ppvOut[0]);
      else
        v18();
    }
  }
  v19 = SysAllocString(pszDest);
  a6->llVal = (LONGLONG)v19;
  if ( v19 )
    return 0LL;
  return 2147942414LL;
}
