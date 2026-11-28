/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18039E580
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z @ 0x1800FC8EC (--8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180114574 (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x180114604 (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x180373134 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        ExperienceManagerUtils **a2,
        HSTRING a3,
        struct IPropertyStore *a4)
{
  int v7; // eax
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v9; // rax
  bool v10; // al
  __int64 v11; // rdx
  HSTRING_HEADER *v12; // rax
  bool v13; // al
  HSTRING_HEADER *v14; // rax
  bool v15; // al
  HSTRING_HEADER *v16; // rax
  bool v17; // al
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  char v21; // al
  CTaskWindow **v22; // rcx
  HSTRING_HEADER *v23; // rax
  bool v24; // al
  HSTRING_HEADER *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  bool v30; // al
  HSTRING_HEADER *v31; // rax
  struct Windows::Foundation::IPropertyValue *v32; // r8
  int v33; // eax
  char v34; // al
  HSTRING_HEADER *v35; // rax
  bool v36; // al
  HSTRING_HEADER *v37; // rbx
  struct Windows::Foundation::IPropertyValue *v38; // r8
  int v39; // eax
  HSTRING v40; // r8
  unsigned int LastError; // ebx
  __int64 v42; // r9
  __int64 v43; // rdx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v44; // rdx
  HWND v45; // rbx
  const WCHAR *v46; // rax
  const char *v47; // r9
  HSTRING v49; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v50; // [rsp+38h] [rbp-21h] BYREF
  __int64 v51; // [rsp+40h] [rbp-19h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER v53; // [rsp+58h] [rbp-1h] BYREF
  __int64 v54; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  string[1] = (HSTRING)-2LL;
  v49 = a3;
  string[0] = 0LL;
  v7 = Microsoft::WRL::Wrappers::HString::Set(string, &v49);
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      725,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C30);
  v10 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v9);
  v54 = 0LL;
  if ( v10 )
  {
    v11 = 11LL;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 39), v11, 0LL);
LABEL_45:
    LastError = 0;
    goto LABEL_46;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C40);
  v13 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v12);
  v54 = 0LL;
  if ( v13 )
  {
    v11 = 12LL;
    goto LABEL_10;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C28);
  v15 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v14);
  v54 = 0LL;
  if ( v15 )
  {
    v11 = 13LL;
    goto LABEL_10;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628BE0);
  v17 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v16);
  v54 = 0LL;
  if ( v17 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v51, a4);
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C00);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
            &v51,
            (__int64)v18[1].Reserved.Reserved1,
            v19,
            (__int64)&v49);
    if ( v20 >= 0 )
    {
      v21 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E8,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      v21 = 0;
    }
    v54 = 0LL;
    if ( v21 )
    {
      v50 = (unsigned int)v49;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 39), 16LL, &v50);
    }
    v22 = (CTaskWindow **)&v51;
    goto LABEL_44;
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628BF8);
  v24 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v23);
  v54 = 0LL;
  if ( v24 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v50, a4);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C00);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
            &v50,
            (__int64)v25[1].Reserved.Reserved1,
            v26,
            (__int64)&v49);
    if ( v27 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F3,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
      v28 = 0;
    }
    v54 = 0LL;
    if ( v28 )
    {
      v51 = (unsigned int)v49;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 39), 17LL, &v51);
    }
    goto LABEL_43;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C38);
  v30 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v29);
  v54 = 0LL;
  if ( v30 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v50, a4);
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628BC8);
    v33 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
            (HSTRING)v31[1].Reserved.Reserved1,
            v32,
            (__int64)&v51);
    if ( v33 >= 0 )
    {
      v34 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x300,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v33);
      v34 = 0;
    }
    v54 = 0LL;
    if ( v34 )
    {
      *((_DWORD *)this + 72) = (int)*(float *)&v51;
      *((_DWORD *)this + 73) = (int)*((float *)&v51 + 1);
    }
    goto LABEL_43;
  }
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628BE8);
  v36 = Microsoft::WRL::Wrappers::operator==(&v49, (__int64)v35);
  v54 = 0LL;
  if ( !v36 )
    goto LABEL_45;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v50, a4);
  v49 = 0LL;
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_180628C08);
  WindowsDeleteString(v49);
  v49 = 0LL;
  v39 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
          (HSTRING)v37[1].Reserved.Reserved1,
          v38,
          (__int64)&v49);
  LastError = v39;
  v54 = 0LL;
  if ( v39 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v49,
                         0LL,
                         v40) )
    {
      v45 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[4], v44);
      if ( !v45 )
      {
        LastError = -2147023728;
        v42 = 2147943568LL;
        v43 = 782LL;
        goto LABEL_38;
      }
      v46 = WindowsGetStringRawBuffer(v49, 0LL);
      if ( !SetWindowTextW(v45, v46) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x30F,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v47);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v49);
    v49 = 0LL;
LABEL_43:
    v22 = (CTaskWindow **)&v50;
LABEL_44:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v22);
    goto LABEL_45;
  }
  v42 = (unsigned int)v39;
  v43 = 778LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v42);
LABEL_41:
  WindowsDeleteString(v49);
  v49 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v50);
LABEL_46:
  WindowsDeleteString(string[0]);
  return LastError;
}
