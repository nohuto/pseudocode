/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1800D78D0
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180084560 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) != 0 )
  {
    v9 = *(const WCHAR **)(a1 + 16);
    if ( v9 )
    {
      if ( CompareStringOrdinal(a2, -1, v9, -1, 0) != 2 )
        goto LABEL_5;
    }
    else if ( *a2 )
    {
      goto LABEL_5;
    }
    if ( (a4 & 8) == 0 )
    {
      v8 = -2147467259;
      goto LABEL_9;
    }
LABEL_5:
    if ( (a4 & 1) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      v15 = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v12 + 24))(
             a1 + 8,
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             &v15) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v13, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
    }
    v10 = *(_QWORD *)(a1 + 8);
    v16[0] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, _QWORD *))(v10 + 24))(
           a1 + 8,
           &IID_IFolderView,
           &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           v16);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64))(*(_QWORD *)v16[0] + 32LL))(v16[0], a2, a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v16);
LABEL_9:
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  if ( (a4 & 4) != 0 )
  {
    v14 = *(const WCHAR **)(a1 + 16);
    if ( v14 && CompareStringOrdinal(a2, -1, v14, -1, 0) == 2 )
      *(_DWORD *)(a1 + 36) = 1;
  }
  else
  {
    if ( (a4 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 36) = 1;
      g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), 0LL);
    }
    return !g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 16), a2) ? 0x8007000E : 0;
  }
  return (unsigned int)v8;
}
