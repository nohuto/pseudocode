/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016CAEC
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18016D288 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DDB0 (--0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DE5C (--1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016F070 (-InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016F344 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_WORD *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rdx
  const void **v8; // rcx
  bool v9; // bl
  _QWORD *v10; // rdx
  const void **v11; // rcx
  bool v12; // bl
  _QWORD *v13; // rdx
  const void **v14; // rcx
  bool v15; // bl
  _QWORD *v16; // rdx
  const void **v17; // rcx
  bool v18; // bl
  _QWORD *v19; // rdx
  const void **v20; // rcx
  bool v21; // bl
  _QWORD *v22; // rdx
  const void **v23; // rcx
  bool v24; // bl
  const void *Src[3]; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-49h]
  _QWORD v28[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-29h]
  _BYTE v30[80]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  Microsoft::Diagnostics::CXMLFacade::CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v30);
  std::wstring::wstring(Src, a1);
  LOBYTE(a1) = (int)Microsoft::Diagnostics::CXMLFacade::InitializeFromFile(v30, Src) >= 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( !(_BYTE)a1 )
    goto LABEL_51;
  v28[2] = 0LL;
  v29 = 7LL;
  LOWORD(v28[0]) = 0;
  Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v30);
  InnerText = Element;
  if ( Element >= 0 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
    InnerText = Element;
    if ( Element < 0 )
    {
      v6 = 145LL;
      goto LABEL_6;
    }
    std::wstring::wstring(Src, L"diagrules");
    v7 = v28;
    if ( v29 >= 8 )
      v7 = (_QWORD *)v28[0];
    v8 = Src;
    if ( v27 >= 8 )
      v8 = (const void **)Src[0];
    v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( !v9 )
    {
      InnerText = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_50;
    }
    while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v30) >= 0 )
    {
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
      std::wstring::wstring(Src, L"Signature");
      v10 = v28;
      if ( v29 >= 8 )
        v10 = (_QWORD *)v28[0];
      v11 = Src;
      if ( v27 >= 8 )
        v11 = (const void **)Src[0];
      v12 = (unsigned int)_o__wcsicmp(v11, v10) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v12 )
      {
        while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v30) >= 0 )
        {
          Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
          std::wstring::wstring(Src, L"Object");
          v13 = v28;
          if ( v29 >= 8 )
            v13 = (_QWORD *)v28[0];
          v14 = Src;
          if ( v27 >= 8 )
            v14 = (const void **)Src[0];
          v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v15 )
          {
            while ( (int)Microsoft::Diagnostics::CXMLFacade::EnterNextElement((Microsoft::Diagnostics::CXMLFacade *)v30) >= 0 )
            {
              Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
              std::wstring::wstring(Src, L"CounterSignature");
              v16 = v28;
              if ( v29 >= 8 )
                v16 = (_QWORD *)v28[0];
              v17 = Src;
              if ( v27 >= 8 )
                v17 = (const void **)Src[0];
              v18 = (unsigned int)_o__wcsicmp(v17, v16) == 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( v18 )
              {
                InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(v30, a2);
                goto LABEL_50;
              }
              Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v30);
            }
            while ( 1 )
            {
              Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
              std::wstring::wstring(Src, L"Object");
              v19 = v28;
              if ( v29 >= 8 )
                v19 = (_QWORD *)v28[0];
              v20 = Src;
              if ( v27 >= 8 )
                v20 = (const void **)Src[0];
              v21 = (unsigned int)_o__wcsicmp(v20, v19) != 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( !v21 )
                break;
              Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement((Microsoft::Diagnostics::CXMLFacade *)v30);
            }
          }
          else
          {
            Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v30);
          }
        }
        while ( 1 )
        {
          Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(v30, v28);
          std::wstring::wstring(Src, L"Signature");
          v22 = v28;
          if ( v29 >= 8 )
            v22 = (_QWORD *)v28[0];
          v23 = Src;
          if ( v27 >= 8 )
            v23 = (const void **)Src[0];
          v24 = (unsigned int)_o__wcsicmp(v23, v22) != 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v24 )
            break;
          Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement((Microsoft::Diagnostics::CXMLFacade *)v30);
        }
      }
      else
      {
        Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::CXMLFacade *)v30);
      }
    }
    std::wstring::_Tidy_deallocate_only((__int64)v28);
LABEL_51:
    InnerText = -2147418113;
    goto LABEL_52;
  }
  v6 = 144LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)(unsigned int)Element);
LABEL_50:
  std::wstring::_Tidy_deallocate_only((__int64)v28);
LABEL_52:
  Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v30);
  return InnerText;
}
