/*
 * XREFs of ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F72A0
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010F0C4 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030FF78 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180088D64 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800C0AB8 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A8404 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     _lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_::operator() @ 0x1803F65C8 (_lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_--operator().c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803F6880 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1803F6CA0 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F6D3C (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803F6E70 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateOpensWithInfo(CFilePropSheetPage *this)
{
  unsigned int v1; // edi
  WCHAR *v3; // rsi
  __int64 v4; // r8
  const struct _GUID *v5; // r9
  const struct _GUID *v6; // rcx
  const WCHAR *v7; // rcx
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
  bool v19; // dl
  int v20; // eax
  BOOL v21; // eax
  void **v22; // rcx
  void *v24; // [rsp+38h] [rbp-29h] BYREF
  int v25[2]; // [rsp+40h] [rbp-21h] BYREF
  int v26; // [rsp+4Ch] [rbp-15h]
  _QWORD v27[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v28[2]; // [rsp+60h] [rbp-1h] BYREF
  const char *v29; // [rsp+68h] [rbp+7h]
  __int64 v30; // [rsp+70h] [rbp+Fh]
  __int16 v31; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  int v33; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  struct IAssocInfo *v35; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = 1;
  v3 = (WCHAR *)&pszStart;
  v33 = 1;
  lpString2 = 0LL;
  if ( *((_DWORD *)this + 3) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v6 = (const struct _GUID *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const struct _GUID *)*((_QWORD *)this + 3);
    if ( (unsigned int)GetPathFromLinkFile(v6, (PWSTR *)&lpString2, v4, v5) )
    {
      v33 = 0;
      *((_DWORD *)this + 3) = 0;
    }
    else
    {
      v7 = (const WCHAR *)*((_QWORD *)this + 175);
      if ( v7 && *v7 && lpString2 && !lstrcmpiW(v7, lpString2) )
        goto LABEL_43;
    }
  }
  if ( *((_DWORD *)this + 3) )
    goto LABEL_48;
  if ( *((_QWORD *)this + 3) )
    v3 = (WCHAR *)*((_QWORD *)this + 3);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v24,
    v3,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString2,
    v24);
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
            v13 = v33;
            goto LABEL_30;
          }
          break;
        }
      }
      v13 = 0;
      v33 = 0;
LABEL_30:
      v35 = 0LL;
      if ( v13 )
      {
        v14 = *((_QWORD *)this + 173);
        v35 = 0LL;
        (*(void (__fastcall **)(__int64, LPWSTR, __int64, struct IAssocInfo **))(*(_QWORD *)v14 + 32LL))(
          v14,
          ExtensionW,
          1LL,
          &v35);
      }
      v15 = SHRestricted(REST_NOFILEASSOCIATE);
      v18 = (unsigned int)v33;
      v27[0] = &ExtensionW;
      if ( v15 )
        v18 = 0LL;
      v33 = v18;
      v27[1] = &v33;
      *(_QWORD *)v28 = retaddr;
      v29 = "shell\\shell32\\prshtcpp.cpp";
      v31 = 506;
      v30 = 0LL;
      wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v18, v16, v17);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25, v19);
      v20 = lambda_cc8a184fdc36d30dca4ef33efcbeeaa3_::operator()((__int64)v27);
      if ( v20 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v20,
          (__int64)v25,
          (struct wil::ThreadErrorContext *)0x98CEB1,
          (__int64)v28);
      if ( *(_QWORD *)v25 )
        *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v26;
      SetDescriptionAndOpensWithBtn((HWND *)this, v33);
      v21 = SetSmallIcon((HWND *)this, v35, v33);
      SetFriendlyNameText(lpString2, this, v35, v21);
      v22 = (void **)((char *)this + 1400);
      if ( *((_DWORD *)this + 3) )
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          v22,
          (__int64)lpString2);
      else
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v22,
          0LL);
      v1 = 0;
      if ( v35 )
        (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v35 + 16LL))(v35);
    }
    else
    {
      v1 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DF,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (__int64)"shell\\shell32\\prshtcpp.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_43:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v1;
}
