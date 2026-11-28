/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004C65C
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18004C530 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18007EAF4 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C8690 (--1CAppPathReader@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_3201439853b150a9d9d3506568a2567c_::operator() @ 0x1801BB218 (_lambda_3201439853b150a9d9d3506568a2567c_--operator().c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BB990 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BCB48 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801FA104 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  struct IExecuteCommandVtbl *lpVtbl; // rax
  __int64 v5; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  const WCHAR *v9; // r15
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rax
  IUnknown *v14; // rcx
  void *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  void *v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  const WCHAR *v26; // rax
  bool v27; // r12
  LPITEMIDLIST v28; // rbx
  LPVOID v29; // rax
  int v30; // eax
  int v31; // eax
  void *v32; // rdx
  __int64 v33; // rdx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v36; // [rsp+40h] [rbp-C0h]
  int v37[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+54h] [rbp-ACh]
  unsigned int v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int16 v42; // [rsp+70h] [rbp-90h]
  _QWORD v43[6]; // [rsp+78h] [rbp-88h] BYREF
  void *v44; // [rsp+A8h] [rbp-58h] BYREF
  struct IAssociationArray *v45; // [rsp+B0h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItemArray *v48; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v50; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-20h] BYREF
  void *v52; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *v53; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-8h]
  __int64 v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h] BYREF
  int v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+120h] [rbp+20h]
  char *v60; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  lpVtbl = (struct IExecuteCommandVtbl *)a2->lpVtbl;
  v5 = *((unsigned int *)this + 35);
  v45 = a3;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))lpVtbl->SetShowWindow)(a2, v5);
  if ( v7 < 0 )
  {
    v21 = 1578LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v21,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v7,
      (int)psfgaoOut);
    return (unsigned int)v7;
  }
  if ( *((_DWORD *)this + 49) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 18));
    if ( v7 < 0 )
    {
      v21 = 1582LL;
      goto LABEL_26;
    }
  }
  v8 = *((_QWORD *)this + 29);
  v9 = &pszStart;
  v10 = &pszStart;
  if ( v8 )
    v10 = (const WCHAR *)*((_QWORD *)this + 29);
  if ( *v10 )
  {
    v11 = &pszStart;
    if ( v8 )
      v11 = (const WCHAR *)*((_QWORD *)this + 29);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *))a2->lpVtbl[2].Release)(a2, v11);
    if ( v7 < 0 )
    {
      v21 = 1587LL;
      goto LABEL_26;
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v7 < 0 )
    {
      v21 = 1592LL;
      goto LABEL_26;
    }
  }
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 44) & 0x400);
  if ( v7 < 0 )
  {
    v21 = 1595LL;
    goto LABEL_26;
  }
  v44 = (void *)*((_QWORD *)this + 9);
  v12 = &pszStart;
  v13 = (const WCHAR *)*((_QWORD *)this + 31);
  pv = 0LL;
  if ( v13 )
    v12 = v13;
  if ( *v12 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v53);
    v22 = *((_QWORD *)this + 12);
    v23 = -1LL;
    v54 = -1LL;
    v55 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, __int64, const WCHAR **))(*(_QWORD *)v45 + 24LL))(
           v45,
           33619975LL,
           v22,
           &v53) < 0 )
    {
      v43[1] = this;
      v43[0] = &v45;
      v43[2] = &pv;
      v43[3] = &v44;
      v43[4] = &v50;
      v43[5] = &PerformanceCount;
      *(_QWORD *)v39 = retaddr;
      v42 = 1628;
      v40 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp";
      v41 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v37);
      v30 = lambda_3201439853b150a9d9d3506568a2567c_::operator()(v43);
      if ( v30 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v30,
          (int)v37,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v39,
          psfgaoOut);
      if ( *(_QWORD *)v37 )
        *(_DWORD *)(*(_QWORD *)v37 + 16LL) = v38;
    }
    else
    {
      v56 = 0LL;
      v57 = -1;
      v58 = 0LL;
      v59 = -1;
      v60 = 0LL;
      do
        ++v23;
      while ( v53[v23] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v25, v24, v53, v23, (__int64)psfgaoOut, &v60) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v56, 1) )
      {
        CShellExecute::CreateParsingBindCtx(this, &pbc, 1LL);
        v26 = (const WCHAR *)*((_QWORD *)this + 31);
        ppidl = 0LL;
        v36 = 1;
        if ( v26 )
          v9 = v26;
        v27 = SHParseDisplayName(v9, pbc, &ppidl, 0, 0LL) >= 0;
        if ( v36 )
        {
          v28 = ppidl;
          if ( ppidl != pv )
          {
            if ( pv )
              CoTaskMemFree(pv);
            pv = v28;
          }
        }
        v29 = v44;
        if ( v27 )
          v29 = pv;
        v44 = v29;
        QueryPerformanceCounter(&v50);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v50, 0);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v56);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v53);
  }
  v14 = (IUnknown *)*((_QWORD *)this + 27);
  v15 = 0LL;
  ppvOut = 0LL;
  v52 = 0LL;
  if ( IUnknown_QueryService(
         v14,
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v31 = HiddenProperties_CreateIDListWithPropStore(v16, v44, ppvOut, &v52);
    v32 = v44;
    v15 = v52;
    if ( v31 >= 0 )
      v32 = v52;
    v44 = v32;
  }
  v48 = 0LL;
  v17 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v44, &v48);
  v18 = v17;
  if ( v17 < 0 )
  {
    v33 = 1668LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v33,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v17,
      (int)psfgaoOut);
    goto LABEL_19;
  }
  v17 = IUnknown_SetSelection(a2, v48);
  v18 = v17;
  if ( v17 < 0 )
  {
    v33 = 1670LL;
    goto LABEL_57;
  }
  v18 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v48);
  v19 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  CoTaskMemFree(v15);
  if ( pv )
    CoTaskMemFree(pv);
  return v18;
}
