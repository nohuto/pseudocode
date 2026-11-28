/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5FF0 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_strin.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800C7294 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801785C4 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_FILETIME@@@Z @ 0x18017896C (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string@GU-$char_.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x180179190 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(WCHAR *a1, bool *a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+48h] [rbp-40h]
  __int64 v15[2]; // [rsp+58h] [rbp-30h] BYREF
  __m128i si128; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  *a2 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15[0]) = 0;
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(a1, v15) >= 0 )
  {
    v4 = std::wstring::wstring((__int64)&v12);
    v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(v4, &SystemTimeAsFileTime);
    if ( v5 >= 0 )
      goto LABEL_5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      331LL,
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
      std::vector<enum StorageBufferType>::_Tidy((__int64)&v12);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x152,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v9);
      std::vector<enum StorageBufferType>::_Tidy((__int64)&v12);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x151,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v6);
    std::vector<enum StorageBufferType>::_Tidy((__int64)&v12);
    std::wstring::_Tidy_deallocate((__int64)v15);
    return v7;
  }
}
