/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x1804BCA20 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x1804BCF90 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803EC730 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B38B8 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B397C (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$Start@$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x1804B3AB0 (--$Start@$$V@Screenshot@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B3AE8 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1804B3DAC (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$WrapWithTask@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B3E48 (--$WrapWithTask@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Z @ 0x1804B3E94 (--$WrapWithTask@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@Z @ 0x1804B3EE0 (--$WrapWithTask@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_1009475db0b57a20cb45e223bdcac7ef_::_lambda_1009475db0b57a20cb45e223bdcac7ef_ @ 0x1804B3FE8 (_lambda_1009475db0b57a20cb45e223bdcac7ef_--_lambda_1009475db0b57a20cb45e223bdcac7ef_.c)
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::_lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B4070 (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--_lambda_3a83f108c6f5576e1e6a9adad3059b59_.c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::_lambda_5ecc9535661ce46ce975ee30c6bb68d3__0 @ 0x1804B4188 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--_lambda_5ecc9535661ce46ce975ee30c6bb68d3__0.c)
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B467C (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--__lambda_3a83f108c6f5576e1e6a9adad3059b59_.c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_ @ 0x1804B46E8 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--__lambda_5ecc9535661ce46ce975ee30c6bb68d3_.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B4974 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x1805AD0A8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x1805AD0DC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x1805B09B8 (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1805B0AA4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1805B0B28 (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ClickNote::TakeScreenshotHelper(ClickNote *this, HWND a2, char a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  int v8; // eax
  __int64 DefaultPackageFamilyName; // rax
  int v10; // eax
  __int64 v11; // rdx
  void **v12; // rax
  void **GITSitePtr; // rax
  __int64 *v14; // rax
  unsigned int v15; // ebx
  __int64 *v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 *v19; // rax
  __int64 *v20; // rax
  unsigned int v21; // ebx
  __int64 *v22; // rax
  char *v24; // [rsp+30h] [rbp-D8h]
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  char v26; // [rsp+49h] [rbp-BFh] BYREF
  char v27; // [rsp+4Ah] [rbp-BEh] BYREF
  bool v28; // [rsp+4Bh] [rbp-BDh] BYREF
  void *v29; // [rsp+50h] [rbp-B8h] BYREF
  char v30[8]; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h]
  const WCHAR *v33[3]; // [rsp+80h] [rbp-88h] BYREF
  char v34; // [rsp+98h] [rbp-70h]
  __int64 v35[5]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v36[320]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v37[400]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v35[3] = -2LL;
  v29 = a2;
  ClickNoteLogTelemetry::Screenshot::Start<>((ClickNoteLogTelemetry::Screenshot *)v36);
  v28 = a2 != 0LL;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>((__int64)v36, (__int64)&v28);
  memset(v35, 0, 24);
  *(_DWORD *)v30 = 0;
  v27 = 0;
  if ( !a3 )
  {
LABEL_5:
    v25 = 0;
    memset(v33, 0, sizeof(v33));
    v34 = 0;
    v8 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"CustomProtocol",
           L"onenote-cmd",
           v33,
           &v25);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x256,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      goto LABEL_30;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v36,
      (__int64)&v25,
      v33);
    v26 = 0;
    memset(v31, 0, sizeof(v31));
    LOBYTE(v32) = 0;
    DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
    v10 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"PackageFamilyName",
            DefaultPackageFamilyName,
            v31,
            &v26);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v10);
      v11 = 603LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_26;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (__int64)v36,
      (__int64)&v26,
      v31);
    if ( v25 )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        v20 = (__int64 *)lambda_1009475db0b57a20cb45e223bdcac7ef_::_lambda_1009475db0b57a20cb45e223bdcac7ef_(
                           (__int64)v37,
                           (__int64 *)v33,
                           (__int64 *)v31,
                           (const struct ClickNoteLogTelemetry::Screenshot *)v36,
                           &v26);
        v21 = *((_DWORD *)this + 30);
        v22 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1009475db0b57a20cb45e223bdcac7ef_>(
                (__int64 *)&v29,
                v20);
        v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v21, 0, *v22, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((char **)&v29);
        lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_((__int64)v37);
        if ( v7 < 0 )
        {
          v11 = 695LL;
          goto LABEL_25;
        }
      }
      else
      {
        if ( v25 && !v26 )
        {
          v7 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            647LL,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005LL,
            (int)"If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified",
            v24);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
          goto LABEL_27;
        }
        v17 = lambda_5ecc9535661ce46ce975ee30c6bb68d3_::_lambda_5ecc9535661ce46ce975ee30c6bb68d3__0(
                (__int64)v37,
                (__int64)this,
                (__int64 *)v33,
                (__int64 *)v31,
                (struct ClickNoteLogTelemetry::Screenshot *)v36,
                &v29);
        v18 = *((_DWORD *)this + 30);
        v19 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5ecc9535661ce46ce975ee30c6bb68d3_>(&v29, v17);
        v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v18, 0, *v19, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((char **)&v29);
        lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_((__int64)v37);
        if ( v7 < 0 )
        {
          v11 = 669LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      if ( v28 )
      {
        GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v29);
        v7 = CScreenShooter::TakeWindowScreenshot(a2, (struct IUnknown *)*GITSitePtr, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v29);
        if ( v7 < 0 )
        {
          v11 = 615LL;
          goto LABEL_25;
        }
      }
      else
      {
        v12 = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v29);
        v7 = CScreenShooter::TakeSystemScreenshot((struct IUnknown *)*v12, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v29);
        if ( v7 < 0 )
        {
          v11 = 611LL;
          goto LABEL_25;
        }
      }
      v14 = (__int64 *)lambda_3a83f108c6f5576e1e6a9adad3059b59_::_lambda_3a83f108c6f5576e1e6a9adad3059b59_(
                         (__int64)v37,
                         (__int64 *)v31,
                         (__int64 *)v33,
                         (const struct ClickNoteLogTelemetry::Screenshot *)v36);
      v15 = *((_DWORD *)this + 30);
      v16 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_3a83f108c6f5576e1e6a9adad3059b59_>(
              (__int64 *)&v29,
              v14);
      v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v15, 0, *v16, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((char **)&v29);
      lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_((__int64)v37);
      if ( v7 < 0 )
      {
        v11 = 633LL;
        goto LABEL_25;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
LABEL_29:
    v7 = 0;
    goto LABEL_30;
  }
  v6 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64)this,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         &v27,
         (unsigned int *)v30,
         (BYTE **)v35);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v36,
      (__int64)&v27,
      (__int64)v30,
      (const WCHAR **)v35);
    if ( v27 )
      goto LABEL_29;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x24D,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v6);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)v36);
  return (unsigned int)v7;
}
