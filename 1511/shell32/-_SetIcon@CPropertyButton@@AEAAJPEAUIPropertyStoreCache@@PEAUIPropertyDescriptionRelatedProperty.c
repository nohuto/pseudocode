/*
 * XREFs of ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1804139B4
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1804130EC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     sub_18003D50C @ 0x18003D50C (sub_18003D50C.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DC4C0 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyButton::_SetIcon(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  int Error; // ebx
  __int64 v9; // rdi
  int v10; // edi
  int CachedImageIndexW; // eax
  unsigned int v12; // esi
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HICON v18; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v19; // [rsp+28h] [rbp-D8h] BYREF
  LPWSTR pszIconFile; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Dst[264]; // [rsp+60h] [rbp-A0h] BYREF

  lpVtbl = a3->lpVtbl;
  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Icon",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v19) < 0 )
    ATL::AtlComPtrAssign(&v19, a4);
  memset(&pvar, 0, sizeof(pvar));
  Error = sub_18003D50C((__int64)a2, (__int64)v19, &pvar);
  if ( Error < 0 )
    goto LABEL_14;
  v21 = 0LL;
  Error = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
            v19,
            &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
            &v21);
  if ( Error >= 0 )
  {
    pszIconFile = 0LL;
    v9 = v21;
    CoTaskMemFree(0LL);
    Error = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, LPWSTR *))(*(_QWORD *)v9 + 192LL))(
              v9,
              &pvar,
              &pszIconFile);
    if ( Error >= 0 )
    {
      v10 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v10, 0);
        ppvObj = 0LL;
        v12 = CachedImageIndexW;
        Error = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppvObj + 80LL))(
                    ppvObj,
                    v12,
                    0LL,
                    &v18);
          if ( Error >= 0 )
          {
            v13 = StrToID(L"PropertyIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v13);
            Error = DUI_SetElementIcon(Descendent, v18, 0);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
      }
    }
    CoTaskMemFree(pszIconFile);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  if ( Error < 0 )
  {
LABEL_14:
    v15 = StrToID(L"PropertyIcon");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetLayoutPos(v16, -3);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  return (unsigned int)Error;
}
