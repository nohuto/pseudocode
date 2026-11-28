/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18016D288
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010C0F4 (-IsSoftLandingScenarioFileTrusted@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18010CB74 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016CAEC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_FILETIME@@@Z @ 0x18016CE94 (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string@GU-$char_.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x18016D5C8 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(WCHAR *a1, bool *a2)
{
  const void **v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+48h] [rbp-40h]
  const void *v15[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  *a2 = 0;
  v15[2] = 0LL;
  v15[3] = (const void *)7;
  LOWORD(v15[0]) = 0;
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(a1, (__int64)v15) >= 0 )
  {
    v4 = std::wstring::wstring((const void **)&v12, v15);
    v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate((const WCHAR *)v4, &SystemTimeAsFileTime);
    if ( v5 >= 0 )
      goto LABEL_5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v5);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
LABEL_5:
  v12 = 0LL;
  v13 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(a1, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(&v12, &SystemTimeAsFileTime);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *a2 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v12);
      std::wstring::_Tidy_deallocate_only((__int64)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v9);
      std::vector<unsigned char>::_Tidy((__int64)&v12);
      std::wstring::_Tidy_deallocate_only((__int64)v15);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x146,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v6);
    std::vector<unsigned char>::_Tidy((__int64)&v12);
    std::wstring::_Tidy_deallocate_only((__int64)v15);
    return v7;
  }
}
