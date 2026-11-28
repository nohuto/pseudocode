/*
 * XREFs of SHOpenWithDialog @ 0x18026AA20
 * Callers:
 *     SHELL32_SHOpenWithDialog @ 0x18030CB00 (SHELL32_SHOpenWithDialog.c)
 * Callees:
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A8324 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4CA8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C4CF4 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA?AV01@AEAY0BAE@G0$$QEBQEBGAEBH@Z @ 0x180269908 (--$Start@AEAY0BAE@GAEAY0BAE@GQEBGAEBH@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@SA.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x180269A6C (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z @ 0x18026A0D8 (-ShowSetDefaultMessage@@YAJPEAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18026A1D4 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18026A928 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  int v4; // edi
  const unsigned __int16 *v5; // r15
  const unsigned __int16 *pcszClass; // rbx
  OPEN_AS_INFO_FLAGS *p_oaifInFlags; // r14
  HRESULT v8; // ebx
  bool v9; // zf
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  OPEN_AS_INFO_FLAGS oaifInFlags; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v14; // [rsp+30h] [rbp-D0h] BYREF
  struct _openasinfo v15; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+500h] [rbp+400h] BYREF

  GetCurrentProcessName(ImageFileName);
  GetOpenWithExtension(poainfo, (char *)v19);
  v4 = 0;
  v5 = &pszPath;
  pcszClass = &pszPath;
  if ( poainfo->pcszClass )
    pcszClass = poainfo->pcszClass;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SHOpenWithDialogActivity");
  p_oaifInFlags = &poainfo->oaifInFlags;
  oaifInFlags = poainfo->oaifInFlags;
  v17[0] = (volatile signed __int32 *)&OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)v17,
    ImageFileName,
    v19,
    pcszClass,
    oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) == 0 )
  {
    if ( poainfo->pcszClass )
      v5 = poainfo->pcszClass;
    v14 = v5;
    OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::Start<unsigned short (&)[260],unsigned short (&)[260],unsigned short const * const,int const &>(
      (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)v18,
      ImageFileName,
      v19,
      &v14,
      &poainfo->oaifInFlags);
    ShowSetDefaultMessage(hwndParent);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v18, 0);
    v18[0] = (volatile signed __int32 *)&OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
    v8 = 0;
    goto LABEL_15;
  }
  v9 = (*(_BYTE *)p_oaifInFlags & 0xC0) == 0;
  v10 = *(_OWORD *)&poainfo->pcszFile;
  memset(v16, 0, 24);
  v11 = *(_QWORD *)&poainfo->oaifInFlags;
  *(_OWORD *)&v15.pcszFile = v10;
  *(_QWORD *)&v15.oaifInFlags = v11;
  if ( !v9 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v16,
           (__int64)L"%s:",
           poainfo->pcszFile);
    if ( v8 < 0 )
      goto LABEL_14;
    v15.pcszFile = (LPCWSTR)v16[0];
  }
  v8 = _OpenWithDialogImmersive(hwndParent, &v15);
  if ( v8 >= 0 && !*p_oaifInFlags )
    v8 = 1;
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  if ( v8 != -2147023673 )
LABEL_15:
    v4 = v8;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v17, v4);
  v17[0] = (volatile signed __int32 *)&OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return v8;
}
