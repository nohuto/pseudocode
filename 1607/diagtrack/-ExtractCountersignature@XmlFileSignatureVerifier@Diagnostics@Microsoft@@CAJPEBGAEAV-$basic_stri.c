/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010DBD0
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010EE84 (--0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010EF38 (--1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180110228 (-InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110504 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(char *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int CurrentElementName; // eax
  char *v9; // rcx
  bool v10; // bl
  char *v11; // rcx
  bool v12; // bl
  char *v13; // rcx
  bool v14; // bl
  char *v15; // rcx
  bool v16; // bl
  char *v17; // rcx
  bool v18; // bl
  char *v19; // rcx
  bool v20; // bl
  char v22[24]; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-49h]
  _QWORD v24[5]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v25[80]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  Microsoft::Diagnostics::CXMLFacade::CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v25);
  std::wstring::wstring(v22, a1);
  LOBYTE(a1) = (int)Microsoft::Diagnostics::CXMLFacade::InitializeFromFile(v25, v22) >= 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( !(_BYTE)a1 )
  {
LABEL_39:
    InnerText = -2147418113;
    goto LABEL_40;
  }
  v24[3] = 7LL;
  v24[2] = 0LL;
  LOWORD(v24[0]) = 0;
  Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v25);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = (unsigned int)Element;
    v7 = 154LL;
    goto LABEL_10;
  }
  CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v6 = (unsigned int)CurrentElementName;
    v7 = 155LL;
    goto LABEL_10;
  }
  std::wstring::wstring(v22, (char *)L"diagrules");
  v9 = v22;
  if ( v23 >= 8 )
    v9 = *(char **)v22;
  v10 = (unsigned int)_o__wcsicmp(v9) != 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( !v10 )
  {
    while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v25) >= 0 )
    {
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
      std::wstring::wstring(v22, (char *)L"Signature");
      v11 = v22;
      if ( v23 >= 8 )
        v11 = *(char **)v22;
      v12 = (unsigned int)_o__wcsicmp(v11) == 0;
      std::wstring::_Tidy(v22, 1, 0LL);
      if ( v12 )
      {
        while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v25) >= 0 )
        {
          Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
          std::wstring::wstring(v22, (char *)L"Object");
          v13 = v22;
          if ( v23 >= 8 )
            v13 = *(char **)v22;
          v14 = (unsigned int)_o__wcsicmp(v13) == 0;
          std::wstring::_Tidy(v22, 1, 0LL);
          if ( v14 )
          {
            while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v25) >= 0 )
            {
              Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
              std::wstring::wstring(v22, (char *)L"CounterSignature");
              v15 = v22;
              if ( v23 >= 8 )
                v15 = *(char **)v22;
              v16 = (unsigned int)_o__wcsicmp(v15) == 0;
              std::wstring::_Tidy(v22, 1, 0LL);
              if ( v16 )
              {
                InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(v25, a2);
                goto LABEL_37;
              }
              Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v25);
            }
            while ( 1 )
            {
              Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
              std::wstring::wstring(v22, (char *)L"Object");
              v17 = v22;
              if ( v23 >= 8 )
                v17 = *(char **)v22;
              v18 = (unsigned int)_o__wcsicmp(v17) != 0;
              std::wstring::_Tidy(v22, 1, 0LL);
              if ( !v18 )
                break;
              Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement((Microsoft::Diagnostics::CXMLFacade *)v25);
            }
          }
          else
          {
            Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v25);
          }
        }
        while ( 1 )
        {
          Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v25, v24);
          std::wstring::wstring(v22, (char *)L"Signature");
          v19 = v22;
          if ( v23 >= 8 )
            v19 = *(char **)v22;
          v20 = (unsigned int)_o__wcsicmp(v19) != 0;
          std::wstring::_Tidy(v22, 1, 0LL);
          if ( !v20 )
            break;
          Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement((Microsoft::Diagnostics::CXMLFacade *)v25);
        }
      }
      else
      {
        Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v25);
      }
    }
    std::wstring::_Tidy(v24, 1, 0LL);
    goto LABEL_39;
  }
  InnerText = -2147418113;
  v6 = 2147549183LL;
  v7 = 156LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v6);
LABEL_37:
  std::wstring::_Tidy(v24, 1, 0LL);
LABEL_40:
  Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v25);
  return InnerText;
}
