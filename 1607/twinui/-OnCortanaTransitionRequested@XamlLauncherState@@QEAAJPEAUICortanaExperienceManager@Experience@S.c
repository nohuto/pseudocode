/*
 * XREFs of ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F940
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaTransitionRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // esi
  int v5; // eax
  unsigned __int32 v6; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  __int64 v10; // rdx
  HRESULT v11; // eax
  __int64 v12; // rdx
  int cData; // [rsp+28h] [rbp-19h]
  HSTRING string; // [rsp+38h] [rbp-9h] BYREF
  int v15; // [rsp+40h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp+7h] BYREF
  HSTRING v17; // [rsp+60h] [rbp+1Fh]
  int *v18; // [rsp+68h] [rbp+27h]
  int v19; // [rsp+70h] [rbp+2Fh]
  int v20; // [rsp+74h] [rbp+33h]
  HSTRING *p_string; // [rsp+78h] [rbp+37h]
  int v22; // [rsp+80h] [rbp+3Fh]
  int v23; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v3 = *((_DWORD *)this + 14);
  switch ( v3 )
  {
    case 1:
      *((_DWORD *)this + 14) = 18;
      goto LABEL_7;
    case 2:
      *((_DWORD *)this + 14) = 19;
      goto LABEL_7;
    case 3:
      *((_DWORD *)this + 14) = 20;
      goto LABEL_7;
    case 4:
      *((_DWORD *)this + 14) = 21;
      goto LABEL_7;
  }
  if ( v3 != 5 )
  {
    if ( v3 == 7 )
    {
      string = 0LL;
      v11 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"StartMode=AppTransition", 0x17u);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 10) + 56LL))(
                *((_QWORD *)this + 10),
                string,
                1LL);
        v6 = v11;
        if ( v11 >= 0 )
        {
          WindowsDeleteString(string);
          goto LABEL_7;
        }
        v12 = 1986LL;
      }
      else
      {
        v12 = 1985LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v11,
        cData);
      WindowsDeleteString(string);
      goto LABEL_8;
    }
    if ( v3 != 12 )
      goto LABEL_7;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      (PCWSTR)L"StartMode=AppTransition",
      0x18u,
      0x17u);
    string = v17;
    v5 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 121, &string);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_7;
    v10 = 2002LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v5,
      cData);
    goto LABEL_8;
  }
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    (PCWSTR)L"StartMode=AppTransition",
    0x18u,
    0x17u);
  v5 = XamlLauncherState::ShowCortanaFromOpenStart(this, v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 1992LL;
    goto LABEL_23;
  }
LABEL_7:
  v6 = 0;
LABEL_8:
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x200000000000uLL) )
  {
    v20 = 0;
    v23 = 0;
    v18 = &v15;
    LODWORD(string) = *((_DWORD *)this + 14);
    p_string = &string;
    v15 = v3;
    v19 = 4;
    v22 = 4;
    TlgWrite(v8, &unk_180690057, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  return v6;
}
