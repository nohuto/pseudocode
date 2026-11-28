/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18004AC8C (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180048398 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800992E8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60 (_lambda_f98490b3a760e858312e9d16107d203f_--operator().c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BB3D0 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC7B0 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801F9074 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  struct IExecuteCommandVtbl *lpVtbl; // rax
  __int64 v5; // rdx
  int v7; // ebx
  void *v8; // rax
  IUnknown *v9; // rcx
  void *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  void *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbx
  int v19; // edx
  int v20; // ecx
  struct IBindCtx *v21; // rax
  HRESULT v22; // eax
  LPVOID v23; // rcx
  int v24; // eax
  int v25; // eax
  void *v26; // rdx
  __int64 v27; // rdx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-E0h]
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  int v30[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+44h] [rbp-BCh]
  unsigned int v32[2]; // [rsp+48h] [rbp-B8h] BYREF
  const char *v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __int16 v35; // [rsp+60h] [rbp-A0h]
  _QWORD v36[6]; // [rsp+68h] [rbp-98h] BYREF
  void *v37; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct IAssociationArray *v39; // [rsp+A8h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  struct IShellItemArray *v41; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER v42; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+C8h] [rbp-38h] BYREF
  void *v44; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int64 v48; // [rsp+F0h] [rbp-10h] BYREF
  int v49; // [rsp+F8h] [rbp-8h]
  __int64 v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  lpVtbl = (struct IExecuteCommandVtbl *)a2->lpVtbl;
  v5 = *((unsigned int *)this + 35);
  v39 = a3;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))lpVtbl->SetShowWindow)(a2, v5);
  if ( v7 < 0 )
  {
    v16 = 1625LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v7,
      (int)psfgaoOut);
    return (unsigned int)v7;
  }
  if ( *((_DWORD *)this + 49) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 18));
    if ( v7 < 0 )
    {
      v16 = 1629LL;
      goto LABEL_18;
    }
  }
  if ( *((_WORD *)this + 376) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[2].Release)(a2);
    if ( v7 < 0 )
    {
      v16 = 1634LL;
      goto LABEL_18;
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v7 < 0 )
    {
      v16 = 1639LL;
      goto LABEL_18;
    }
  }
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 44) & 0x400);
  if ( v7 < 0 )
  {
    v16 = 1642LL;
    goto LABEL_18;
  }
  v8 = (void *)*((_QWORD *)this + 9);
  pv = 0LL;
  v37 = v8;
  if ( *((_WORD *)this + 2720) )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v45);
    v17 = *((_QWORD *)this + 12);
    v18 = -1LL;
    v46 = -1LL;
    v47 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, __int64, __int64 *))(*(_QWORD *)v39 + 24LL))(
           v39,
           33619975LL,
           v17,
           &v45) < 0 )
    {
      v36[1] = this;
      v36[0] = &v39;
      v36[2] = &pv;
      v36[3] = &v37;
      v36[4] = &v42;
      v36[5] = &PerformanceCount;
      *(_QWORD *)v32 = retaddr;
      v35 = 1681;
      v33 = "internal\\shell\\private\\inc\\sharedstoragesources\\execute.cpp";
      v34 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v30);
      v24 = lambda_f98490b3a760e858312e9d16107d203f_::operator()(v36);
      if ( v24 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v24,
          (int)v30,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v32,
          psfgaoOut);
      if ( *(_QWORD *)v30 )
        *(_DWORD *)(*(_QWORD *)v30 + 16LL) = v31;
    }
    else
    {
      v48 = 0LL;
      v49 = -1;
      v50 = 0LL;
      v51 = -1;
      v52 = 0LL;
      do
        ++v18;
      while ( *(_WORD *)(v45 + 2 * v18) );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v20, v19, v45, v18) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v48, 1) )
      {
        pbc = 0LL;
        v21 = CShellExecute::_PerformantBindCtx(this, 1);
        Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&pbc, v21);
        v22 = SHParseDisplayName((PCWSTR)this + 2720, pbc, (LPITEMIDLIST *)&pv, 0, 0LL);
        v23 = v37;
        if ( v22 >= 0 )
          v23 = pv;
        v37 = v23;
        QueryPerformanceCounter(&v42);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v42, 0);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v48);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v45);
  }
  v9 = (IUnknown *)*((_QWORD *)this + 27);
  v10 = 0LL;
  ppvOut = 0LL;
  v44 = 0LL;
  if ( IUnknown_QueryService(
         v9,
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v25 = HiddenProperties_CreateIDListWithPropStore(v11, v37, ppvOut, &v44);
    v26 = v37;
    v10 = v44;
    if ( v25 >= 0 )
      v26 = v44;
    v37 = v26;
  }
  v41 = 0LL;
  v12 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v37, &v41);
  v13 = v12;
  if ( v12 < 0 )
  {
    v27 = 1722LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v27,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v12,
      (int)psfgaoOut);
    goto LABEL_13;
  }
  v12 = IUnknown_SetSelection(a2, v41);
  v13 = v12;
  if ( v12 < 0 )
  {
    v27 = 1724LL;
    goto LABEL_42;
  }
  v13 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v41);
  v14 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CoTaskMemFree(v10);
  CoTaskMemFree(pv);
  return v13;
}
