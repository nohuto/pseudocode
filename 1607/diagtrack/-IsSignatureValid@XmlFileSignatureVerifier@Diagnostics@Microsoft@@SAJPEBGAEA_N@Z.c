/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4
 * Callers:
 *     _lambda_9cf37e52fba553b421c8c3a3f0b58870_::operator() @ 0x1800B8C40 (_lambda_9cf37e52fba553b421c8c3a3f0b58870_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002E660 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800BAEB0 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010DBD0 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV-$basic_stri.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_FILETIME@@@Z @ 0x18010DFA0 (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string@GU-$char_.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x18010E6DC (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(char *a1, bool *a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  _QWORD v18[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  *a2 = 0;
  std::wstring::wstring((__int64)v18);
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(a1, (__int64)v18) >= 0 )
  {
    v4 = (_QWORD *)std::wstring::wstring((__int64)&v15, v18);
    v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(v4, &SystemTimeAsFileTime);
    if ( v5 >= 0 )
      goto LABEL_5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x152,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v5);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
LABEL_5:
  v15 = 0LL;
  v16 = 0LL;
  v6 = Microsoft::Diagnostics::Utils::ReadBytesFromFile((const WCHAR *)a1, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(&v15, &SystemTimeAsFileTime);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *a2 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v15);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v18,
        v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x159,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v10);
      std::vector<unsigned char>::_Tidy((__int64)&v15);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v18,
        v12);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v6);
    std::vector<unsigned char>::_Tidy((__int64)&v15);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18, v8);
    return v7;
  }
}
