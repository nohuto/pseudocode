/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180059E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x18005A0D0 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18005A1B0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18005B65C (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18005B6B4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005C5C0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18005EF5C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x18005FBA8 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WrapSinkAndAdviseCollection @ 0x18007EE68 (WrapSinkAndAdviseCollection.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804161F0 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804165A8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804166D0 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     SHIsSameObject @ 0x180492AC8 (SHIsSameObject.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  struct IItemCollection **v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  bool v10; // r12
  int v11; // ebx
  __int64 v12; // rcx
  struct IItemCollection *v14; // rcx
  int v15; // eax
  int v16; // eax
  struct IItemCollection *v17; // rax
  int v18; // eax
  CLegacyViewState *v19; // rcx
  struct CListViewHost *v20; // rdx
  const struct DiagnosticsInfo *v21; // [rsp+20h] [rbp-59h]
  __int16 v22; // [rsp+30h] [rbp-49h] BYREF
  __int64 v23; // [rsp+38h] [rbp-41h]
  int v24[2]; // [rsp+40h] [rbp-39h] BYREF
  int v25; // [rsp+4Ch] [rbp-2Dh]
  unsigned int v26[2]; // [rsp+50h] [rbp-29h] BYREF
  const char *v27; // [rsp+58h] [rbp-21h]
  const char *v28; // [rsp+60h] [rbp-19h]
  __int16 v29; // [rsp+68h] [rbp-11h]
  bool v30; // [rsp+70h] [rbp-9h] BYREF
  struct IPropertyBag *v31; // [rsp+78h] [rbp-1h] BYREF
  int v32; // [rsp+80h] [rbp+7h] BYREF
  __int64 v33; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v32);
  if ( v4 < 0 || *((_DWORD *)this + 202) == v32 && (unsigned int)SHIsSameObject(*((_QWORD *)this + 102), a2) )
    return (unsigned int)v4;
  v5 = *((_QWORD *)this + 99);
  *((_DWORD *)this + 200) = 0;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
  v6 = (struct IItemCollection **)((char *)this - 72);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
  CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
  CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
  IUnknown_Set((IUnknown **)this + 102, a2);
  *((_DWORD *)this + 202) = v32;
  v7 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17BA,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7,
      (int)v21);
  v8 = *((_QWORD *)this + 97);
  v22 = 1;
  v23 = 0LL;
  *(_DWORD *)(v8 + 60) = 0;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v22,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
    1);
  if ( (*((_BYTE *)this + 912) & 0x20) != 0 )
  {
    *(_QWORD *)v26 = retaddr;
    v28 = "SetCollection";
    v29 = 6091;
    v30 = 0;
    v27 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24);
    v9 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(v6 + 27), v6[111], &v30);
    v10 = v30;
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17CD,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v9,
        (int)v21);
      goto LABEL_9;
    }
    if ( v30 )
    {
LABEL_8:
      v11 = 0;
LABEL_9:
      if ( v11 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v11,
          (int)v24,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v26,
          v21);
      if ( *(_QWORD *)v24 )
        *(_DWORD *)(*(_QWORD *)v24 + 16LL) = v25;
      if ( !v10 || v11 < 0 )
      {
        v19 = (CListViewHost *)((char *)this + 120);
        v20 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v19, v20);
        else
          CLegacyViewState::_SyncPositions(v19, v20);
      }
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 808);
      goto LABEL_16;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v31);
    v14 = v6[56];
    v31 = 0LL;
    if ( v14 )
    {
      v15 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, struct IPropertyBag **))v14)(
              v14,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              &v31);
      v11 = v15;
      if ( v15 >= 0 )
        v11 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x53,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v15,
          (int)v21);
      if ( v11 >= 0 )
      {
        v16 = CLegacyViewState::LoadFromPropertyBag(
                (CLegacyViewState *)(v6 + 24),
                (CListViewHost *)((char *)this - 72),
                v31);
        v11 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x17D6,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v16,
            (int)v21);
          Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v31);
          goto LABEL_9;
        }
        v17 = v6[24];
        if ( v17 )
          v18 = *(_DWORD *)v17;
        else
          v18 = 0;
        if ( !v18 )
          (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, _QWORD))(*(_QWORD *)v6[108] + 648LL))(
            v6[108],
            0x1000000LL,
            0LL,
            0LL);
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v31);
        goto LABEL_8;
      }
    }
    else
    {
      v11 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)0x8000FFFFLL,
        (int)v21);
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17D5,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11,
      (int)v21);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v31);
    goto LABEL_9;
  }
LABEL_16:
  if ( v4 < 0
    || (v4 = WrapSinkAndAdviseCollection(
               a2,
               ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
               *((_QWORD *)this + 93),
               (char *)this + 824),
        v4 < 0)
    || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0) )
  {
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
  }
  else
  {
    v12 = *((_QWORD *)this + 104);
    v33 = 0LL;
    if ( v12
      && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 112LL))(
           v12,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v33) < 0 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
  }
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v22);
  return (unsigned int)v4;
}
