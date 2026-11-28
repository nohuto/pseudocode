/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052D9AC
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052BAF0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052BE30 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_SSd @ 0x18037E0EC (WPP_SF_SSd_ea_18037E0EC.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x18052F558 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18052F6EC (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052F794 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  wchar_t *v13; // rdi
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  WCHAR *v16; // r9
  unsigned __int64 v17; // r9
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  struct IPropertyStore *v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct _tagpropertykey v22; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v20 = a4;
  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  v22 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, (__int128 *)&v22, &v21);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v21, a3, a5, a6, a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, pszPath, v10);
      if ( MRTFilePath < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
          goto LABEL_23;
        v15 = 30;
        v16 = pszPath;
        goto LABEL_22;
      }
      if ( !PathIsRelativeW(pszPath) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( pszPath[v17] );
        MRTFilePath = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, pszPath, v17, (__int64)v19, (char **)a5);
        goto LABEL_23;
      }
      v22.pid = 15;
      v22.fmtid = (GUID)PKEY_AppUserModel_PackageInstallPath;
      MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v20,
                      (__int128 *)&v22,
                      (unsigned __int16 **)&pv);
      if ( MRTFilePath >= 0 )
      {
        v13 = (wchar_t *)pv;
        MRTFilePath = CombinePaths((const unsigned __int16 *)pv, pszPath, a5);
        if ( MRTFilePath < 0
          && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        {
          WPP_SF_SSd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x1Cu,
            (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
            v13,
            pszPath);
        }
        CoTaskMemFree(v13);
        goto LABEL_23;
      }
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v15 = 29;
        v16 = a2;
LABEL_22:
        WPP_SF_Sd(*(_QWORD *)(v14 + 16), v15, (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, v16);
      }
    }
LABEL_23:
    CoTaskMemFree(v21);
    goto LABEL_27;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x1Fu,
      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      a2);
LABEL_27:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
  return (unsigned int)MRTFilePath;
}
