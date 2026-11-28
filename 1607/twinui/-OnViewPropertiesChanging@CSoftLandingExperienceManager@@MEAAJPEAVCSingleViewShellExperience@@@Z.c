/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x180272934 (-VerifyPV@Accessor@RoVariant@@AEBAJXZ.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802734D8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180281FE4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x1803655DC (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x1803656F4 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803706B0 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803718EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  int v4; // edi
  __int64 v5; // rbx
  void **v6; // rbx
  void *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int Int32; // eax
  unsigned int v11; // r14d
  __int64 v12; // rbx
  void **v13; // rbx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int String; // eax
  __int64 v18; // rbx
  _DWORD *Reserved1; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int Point; // eax
  __int64 v24; // rbx
  _DWORD *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rbx
  _DWORD *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rbx
  _DWORD *v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // eax
  __int64 v43; // [rsp+28h] [rbp-99h] BYREF
  __int64 v44; // [rsp+30h] [rbp-91h]
  void *v45; // [rsp+38h] [rbp-89h] BYREF
  int v46; // [rsp+40h] [rbp-81h]
  __int64 v47; // [rsp+48h] [rbp-79h] BYREF
  void **v48; // [rsp+50h] [rbp-71h] BYREF
  struct IInspectable *v49; // [rsp+58h] [rbp-69h] BYREF
  int v50; // [rsp+60h] [rbp-61h] BYREF
  void *v51; // [rsp+68h] [rbp-59h] BYREF
  int v52; // [rsp+70h] [rbp-51h]
  int v53[2]; // [rsp+78h] [rbp-49h] BYREF
  int v54; // [rsp+80h] [rbp-41h]
  void *v55; // [rsp+88h] [rbp-39h] BYREF
  int v56; // [rsp+90h] [rbp-31h]
  void *v57; // [rsp+98h] [rbp-29h] BYREF
  int v58; // [rsp+A0h] [rbp-21h]
  __int64 v59; // [rsp+A8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v61; // [rsp+C8h] [rbp+7h]
  HSTRING_HEADER v62; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v63; // [rsp+E8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v59 = -2LL;
  v47 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 5,
         &v47);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v57 = 0LL;
    v58 = 0;
    v5 = v47;
    v48 = &v57;
    v49 = 0LL;
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v5 + 48LL))(v5, v61, &v49);
    v61 = 0LL;
    v6 = v48;
    RoVariant::RoVariant((RoVariant *)&v45, v49);
    v7 = *v6;
    *v6 = v45;
    v45 = v7;
    LODWORD(v7) = *((_DWORD *)v6 + 2);
    *((_DWORD *)v6 + 2) = v46;
    v46 = (int)v7;
    RoVariant::~RoVariant((RoVariant *)&v45);
    if ( v4 < 0 )
    {
      v8 = (unsigned int)v4;
      v9 = 773LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v8);
LABEL_57:
      RoVariant::~RoVariant((RoVariant *)&v57);
      goto LABEL_58;
    }
    hstringHeader.Reserved.Reserved1 = v57;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v58;
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&hstringHeader, &v50);
    v4 = Int32;
    if ( Int32 < 0 )
    {
      v8 = (unsigned int)Int32;
      v9 = 776LL;
      goto LABEL_7;
    }
    v11 = v50;
    v55 = 0LL;
    v56 = 0;
    v12 = v47;
    v48 = &v55;
    v49 = 0LL;
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v12 + 48LL))(v12, v61, &v49);
    v61 = 0LL;
    v13 = v48;
    RoVariant::RoVariant((RoVariant *)&v45, v49);
    v14 = *v13;
    *v13 = v45;
    v45 = v14;
    LODWORD(v14) = *((_DWORD *)v13 + 2);
    *((_DWORD *)v13 + 2) = v46;
    v46 = (int)v14;
    RoVariant::~RoVariant((RoVariant *)&v45);
    if ( v4 < 0 )
    {
      v15 = (unsigned int)v4;
      v16 = 780LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v15);
      goto LABEL_56;
    }
    if ( v55 )
    {
      WindowsDeleteString(*((HSTRING *)this + 32));
      *((_QWORD *)this + 32) = 0LL;
      hstringHeader.Reserved.Reserved1 = v55;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v56;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, (HSTRING *)this + 32);
      v4 = String;
      if ( String < 0 )
      {
        v16 = 783LL;
LABEL_53:
        v15 = (unsigned int)String;
        goto LABEL_54;
      }
    }
    if ( v11 <= 1 )
    {
      v45 = 0LL;
      v46 = 0;
      v18 = v47;
      hstringHeader.Reserved.Reserved1 = &v45;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"Point", 6u, 5u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v18 + 48LL))(
             v18,
             v63,
             &hstringHeader.Reserved.Reserved2[8]);
      v63 = 0LL;
      Reserved1 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v20 = *(_QWORD *)Reserved1;
      *(_QWORD *)Reserved1 = v43;
      v43 = v20;
      LODWORD(v20) = Reserved1[2];
      Reserved1[2] = v44;
      LODWORD(v44) = v20;
      RoVariant::~RoVariant((RoVariant *)&v43);
      if ( v4 < 0 )
      {
        v21 = (unsigned int)v4;
        v22 = 789LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v21);
LABEL_47:
        RoVariant::~RoVariant((RoVariant *)&v45);
LABEL_56:
        RoVariant::~RoVariant((RoVariant *)&v55);
        goto LABEL_57;
      }
      if ( v45 )
      {
        hstringHeader.Reserved.Reserved1 = v45;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v46;
        Point = RoVariant::Accessor::GetPoint(
                  (RoVariant::Accessor *)&hstringHeader,
                  (CSoftLandingExperienceManager *)((char *)this + 272));
        v4 = Point;
        if ( Point < 0 )
        {
          v21 = (unsigned int)Point;
          v22 = 792LL;
          goto LABEL_19;
        }
      }
      v48 = 0LL;
      LODWORD(v49) = 0;
      v24 = v47;
      hstringHeader.Reserved.Reserved1 = &v48;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"hWndTarget", 0xBu, 0xAu);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v24 + 48LL))(
             v24,
             v63,
             &hstringHeader.Reserved.Reserved2[8]);
      v63 = 0LL;
      v25 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v26 = *(_QWORD *)v25;
      *(_QWORD *)v25 = v43;
      v43 = v26;
      LODWORD(v26) = v25[2];
      v25[2] = v44;
      LODWORD(v44) = v26;
      RoVariant::~RoVariant((RoVariant *)&v43);
      if ( v4 < 0 )
      {
        v27 = 796LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_46:
        RoVariant::~RoVariant((RoVariant *)&v48);
        goto LABEL_47;
      }
      if ( v48 )
      {
        hstringHeader.Reserved.Reserved1 = v48;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = (_DWORD)v49;
        v43 = 0LL;
        v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&hstringHeader);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 112LL))(v28, &v43);
          v29 = v43;
        }
        if ( v4 < 0 )
        {
          v27 = 800LL;
          goto LABEL_27;
        }
        *((_QWORD *)this + 41) = v29;
      }
      *(_QWORD *)v53 = 0LL;
      v54 = 0;
      v30 = v47;
      hstringHeader.Reserved.Reserved1 = v53;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"Anchor", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v30 + 48LL))(
             v30,
             v63,
             &hstringHeader.Reserved.Reserved2[8]);
      v63 = 0LL;
      v31 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v32 = *(_QWORD *)v31;
      *(_QWORD *)v31 = v43;
      v43 = v32;
      LODWORD(v32) = v31[2];
      v31[2] = v44;
      LODWORD(v44) = v32;
      RoVariant::~RoVariant((RoVariant *)&v43);
      if ( v4 < 0 )
      {
        v33 = 805LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v4);
LABEL_45:
        RoVariant::~RoVariant((RoVariant *)v53);
        goto LABEL_46;
      }
      if ( *(_QWORD *)v53 )
      {
        v43 = *(_QWORD *)v53;
        LODWORD(v44) = v54;
        if ( this == (CSoftLandingExperienceManager *)-280LL )
        {
          v4 = -2147467261;
LABEL_37:
          v33 = 808LL;
          goto LABEL_38;
        }
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
        *(_OWORD *)((char *)this + 280) = 0uLL;
        v4 = RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)&v43);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 200LL))(v34, v35);
        if ( v4 < 0 )
          goto LABEL_37;
      }
      v51 = 0LL;
      v52 = 0;
      v36 = v47;
      hstringHeader.Reserved.Reserved1 = &v51;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"EventTrackingURI", 0x11u, 0x10u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v36 + 48LL))(
             v36,
             v63,
             &hstringHeader.Reserved.Reserved2[8]);
      v63 = 0LL;
      v37 = hstringHeader.Reserved.Reserved1;
      RoVariant::RoVariant((RoVariant *)&v43, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
      v38 = *(_QWORD *)v37;
      *(_QWORD *)v37 = v43;
      v43 = v38;
      LODWORD(v38) = v37[2];
      v37[2] = v44;
      LODWORD(v44) = v38;
      RoVariant::~RoVariant((RoVariant *)&v43);
      if ( v4 < 0 )
      {
        v39 = (unsigned int)v4;
        v40 = 812LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v39);
        RoVariant::~RoVariant((RoVariant *)&v51);
        goto LABEL_45;
      }
      if ( v51 )
      {
        WindowsDeleteString(*((HSTRING *)this + 33));
        *((_QWORD *)this + 33) = 0LL;
        hstringHeader.Reserved.Reserved1 = v51;
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v52;
        v41 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&hstringHeader, (HSTRING *)this + 33);
        v4 = v41;
        if ( v41 < 0 )
        {
          v39 = (unsigned int)v41;
          v40 = 815LL;
          goto LABEL_44;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&v51);
      RoVariant::~RoVariant((RoVariant *)v53);
      RoVariant::~RoVariant((RoVariant *)&v48);
      RoVariant::~RoVariant((RoVariant *)&v45);
    }
    String = CSoftLandingExperienceManager::PositionView((char *)this - 88, v11);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState((char *)this - 88, v11);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_56;
      }
      v16 = 820LL;
    }
    else
    {
      v16 = 819LL;
    }
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x302,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return (unsigned int)v4;
}
