/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180085CB0
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1800B4320 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B3730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1800B4040 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  CDefView *v10; // rcx
  int (*v11)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // eax
  __int64 (__fastcall *v13)(CDefView *__hidden, const unsigned __int16 *, const unsigned __int16 *); // rax
  int v14; // eax
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  CDefView *v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19[4]; // [rsp+38h] [rbp-20h] BYREF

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
      goto LABEL_13;
    }
LABEL_5:
    if ( (a4 & 1) != 0 )
    {
      v19[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(
             a1 + 8,
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             v19) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 32LL))(v19[0]);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v16, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v19);
    }
    v18 = 0LL;
    v10 = (CDefView *)(a1 + 8);
    v11 = *(int (**)(CDefView *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v11 == CDefView::QueryService )
      Service = CDefView::QueryService(v10, &IID_IFolderView, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059, (void **)&v18);
    else
      Service = ((__int64 (__fastcall *)(CDefView *, GUID *, GUID *, CDefView **))v11)(
                  v10,
                  &IID_IFolderView,
                  &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                  &v18);
    v8 = Service;
    if ( Service >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(CDefView *__hidden, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v18 + 32LL);
      if ( v13 == CDefView::FilterByText )
        v14 = CDefView::FilterByText(v18, a2, a3);
      else
        v14 = v13(v18, a2, a3);
      v8 = v14;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
LABEL_13:
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  if ( (a4 & 4) != 0 )
  {
    v17 = *(const WCHAR **)(a1 + 16);
    if ( v17 && CompareStringOrdinal(a2, -1, v17, -1, 0) == 2 )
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
