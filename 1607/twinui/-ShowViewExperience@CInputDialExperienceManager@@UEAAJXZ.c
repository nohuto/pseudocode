/*
 * XREFs of ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1803A0A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::ShowViewExperience(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  HSTRING_HEADER *v5; // rax
  HSTRING *v6; // rdi
  int v8; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v10; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1239,
    "ShowView",
    -2LL);
  if ( *((_BYTE *)this + 364) )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           &hstringHeader,
           (char *)L"Windows.Internal.ShellExperience.InputDial");
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1245LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      return v3;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           &hstringHeader,
           (char *)L" ");
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1246LL;
      goto LABEL_10;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           &hstringHeader,
           (char *)L"new");
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1247LL;
      goto LABEL_10;
    }
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)&hstringHeader);
    v6 = (HSTRING *)((char *)this + 16);
    v2 = CSingleViewShellExperience::SetArgs(v6, (HSTRING)v5[1].Reserved.Reserved1);
    v3 = v2;
    v12 = 0LL;
    if ( v2 < 0 )
    {
      v4 = 1249LL;
      goto LABEL_10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  else
  {
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.InputDial",
      0x2Bu,
      0x2Au);
    v6 = (HSTRING *)((char *)this + 16);
    v8 = CSingleViewShellExperience::SetArgs(v6, v10);
    v3 = v8;
    v10 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E6,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v3;
    }
  }
  CSingleViewShellExperience::Show(
    (__int64)v6,
    (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)1);
  return 0LL;
}
