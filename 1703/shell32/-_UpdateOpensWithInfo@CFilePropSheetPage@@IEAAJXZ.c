/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F46E0
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180110D04 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180311338 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180312390 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A78D4 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1802692EC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     _lambda_d866bf5e9eae9d6560ab5f823d16c77a_::operator() @ 0x1803F3AF8 (_lambda_d866bf5e9eae9d6560ab5f823d16c77a_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803F3DB0 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1803F4104 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F41A0 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F42B0 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(CFilePropSheetPage *this)
{
  unsigned int v1; // edi
  WCHAR *v3; // rsi
  __int64 v4; // r8
  const struct _GUID *v5; // r9
  const struct _GUID *v6; // rcx
  _WORD *v7; // rax
  _DWORD *v8; // rax
  const WCHAR *v9; // r14
  const WCHAR *v10; // rsi
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rcx
  DWORD v15; // eax
  __int64 v16; // rdx
  enum FEATURE_CHANGE_TIME v17; // r8d
  __int64 v18; // rcx
  int v19; // eax
  BOOL v20; // eax
  void **v21; // rcx
  void *v23; // [rsp+38h] [rbp-29h] BYREF
  int v24[2]; // [rsp+40h] [rbp-21h] BYREF
  int v25; // [rsp+4Ch] [rbp-15h]
  _QWORD v26[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v27[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v28; // [rsp+68h] [rbp+7h]
  __int64 v29; // [rsp+70h] [rbp+Fh]
  __int16 v30; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v32; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v34; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = 1;
  v3 = (WCHAR *)&pszPath;
  v32 = 1;
  lpString2 = 0LL;
  if ( *((_DWORD *)this + 3) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v6 = (const struct _GUID *)&pszPath;
    if ( *((_QWORD *)this + 3) )
      v6 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v6, (PWSTR *)&lpString2, v4, v5) )
    {
      v32 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v7 = (_WORD *)*((_QWORD *)this + 175);
      if ( v7 && *v7 && lpString2 && !lstrcmpiW(*((LPCWSTR *)this + 175), lpString2) )
        goto LABEL_43;
    }
  }
  if ( *((_DWORD *)this + 3) )
    goto LABEL_48;
  if ( *((_QWORD *)this + 3) )
    v3 = (WCHAR *)*((_QWORD *)this + 3);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v23,
    v3,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString2,
    v23);
  if ( lpString2 )
  {
LABEL_48:
    if ( *((_QWORD *)this + 173)
      || ((v8 = DirectUI::HAllocAndZero((DirectUI *)0x10)) == 0LL
        ? (v8 = 0LL)
        : (_DWORD *)(v8[2] = 1, *(_QWORD *)v8 = &CFTAssocStore::`vftable'),
          (*((_QWORD *)this + 173) = v8) != 0LL) )
    {
      ExtensionW = PathFindExtensionW(lpString2);
      v9 = PathFindExtensionW(lpString2);
      v10 = L".cmd";
      while ( lstrcmpiW(v9, v10) )
      {
        v11 = -1LL;
        while ( v10[++v11] != 0 )
          ;
        v10 += v11 + 1;
        if ( !*v10 )
        {
          if ( *ExtensionW && !(unsigned int)IsNoOpenWith(lpString2) )
          {
            v13 = v32;
            goto LABEL_30;
          }
          break;
        }
      }
      v13 = 0;
      v32 = 0;
LABEL_30:
      v34 = 0LL;
      if ( v13 )
      {
        v14 = *((_QWORD *)this + 173);
        v34 = 0LL;
        (*(void (__fastcall **)(__int64, LPWSTR, __int64, struct IAssocInfo **))(*(_QWORD *)v14 + 32LL))(
          v14,
          ExtensionW,
          1LL,
          &v34);
      }
      v15 = SHRestricted(REST_NOFILEASSOCIATE);
      v18 = (unsigned int)v32;
      v26[0] = &ExtensionW;
      if ( v15 )
        v18 = 0LL;
      v32 = v18;
      v26[1] = &v32;
      *(_QWORD *)v27 = retaddr;
      v28 = "shell\\shell32\\prshtcpp.cpp";
      v30 = 499;
      v29 = 0LL;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v18, v16, v17);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24);
      v19 = lambda_d866bf5e9eae9d6560ab5f823d16c77a_::operator()((__int64)v26);
      if ( v19 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v19,
          (__int64)v24,
          (struct wil::ThreadErrorContext *)0x98CEB1,
          (__int64)v27);
      if ( *(_QWORD *)v24 )
        *(_DWORD *)(*(_QWORD *)v24 + 16LL) = v25;
      SetDescriptionAndOpensWithBtn((HWND *)this, v32);
      v20 = SetSmallIcon((HWND *)this, v34, v32);
      SetFriendlyNameText(lpString2, this, v34, v20);
      v21 = (void **)((char *)this + 1400);
      if ( *((_DWORD *)this + 3) )
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          v21,
          lpString2);
      else
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v21,
          0LL);
      v1 = 0;
      if ( v34 )
        (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    else
    {
      v1 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CF,
      (__int64)"shell\\shell32\\prshtcpp.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_43:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v1;
}
