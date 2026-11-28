/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _lambda_67646852113641270f190260c7056f74_::operator() @ 0x1803ACE1C (_lambda_67646852113641270f190260c7056f74_--operator().c)
 */

__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  LPWSTR pszText; // r8
  CListViewHost *v13; // [rsp+30h] [rbp-50h] BYREF
  int v14[2]; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+44h] [rbp-3Ch]
  unsigned int v16[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v17; // [rsp+50h] [rbp-30h]
  const char *v18; // [rsp+58h] [rbp-28h]
  __int16 v19; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v20; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v21; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  iItem = a2->item.iItem;
  v4 = 0LL;
  v5 = 0;
  v21 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, iItem, &v21) >= 0 )
  {
    v7 = *((_QWORD *)this + 107);
    IUnknown_Set((IUnknown **)(v7 + 48), 0LL);
    *(_DWORD *)(v7 + 56) = -1;
    v20 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v20) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v20 + 224LL))(v20);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v20 + 104LL))(
             v20,
             v21,
             a2->item.pszText,
             0LL) < 0 )
      {
        v10 = *((_QWORD *)this + 109);
        pszText = a2->item.pszText;
        LODWORD(v13) = a2->item.iItem;
        HIDWORD(v13) = a2->item.iGroup;
        (*(void (__fastcall **)(__int64, CListViewHost *, LPWSTR, _QWORD))(*(_QWORD *)v10 + 440LL))(
          v10,
          v13,
          pszText,
          0LL);
      }
      else
      {
        v5 = 1;
        SetFocus(*((HWND *)this + 103));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          *(_QWORD *)v16 = retaddr;
          v13 = this;
          v17 = "shell\\shell32\\listviewhost.cpp";
          v18 = "EndLabelEdit";
          v19 = 2630;
          wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v8, 3u, 1uLL);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
          v9 = lambda_67646852113641270f190260c7056f74_::operator()(&v13);
          if ( v9 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v9,
              (__int64)v14,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v16);
          if ( *(_QWORD *)v14 )
            *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
  LOBYTE(v4) = v5 != 0;
  return v4;
}
