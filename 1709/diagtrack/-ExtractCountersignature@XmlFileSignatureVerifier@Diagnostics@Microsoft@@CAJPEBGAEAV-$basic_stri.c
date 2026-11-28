/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801785C4
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176140 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801761EC (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801773F8 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801776CC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_WORD *Src, __int64 *a2)
{
  __int64 v4; // rdx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v9; // rdx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // bl
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // bl
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // bl
  unsigned __int64 v29[3]; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-49h]
  _QWORD v31[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-29h]
  _QWORD v33[10]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v33);
  std::wstring::wstring((char *)v29, Src);
  LOBYTE(Src) = (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile((char *)v33, v29) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v29);
  if ( !(_BYTE)Src )
    goto LABEL_51;
  v31[2] = 0LL;
  v32 = 7LL;
  LOWORD(v31[0]) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v33);
  InnerText = Element;
  if ( Element >= 0 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
    InnerText = Element;
    if ( Element < 0 )
    {
      v9 = 137LL;
      goto LABEL_6;
    }
    std::wstring::wstring((char *)v29, L"diagrules");
    v10 = (const wchar_t *)v31;
    if ( v32 >= 8 )
      v10 = (const wchar_t *)v31[0];
    v11 = (const wchar_t *)v29;
    if ( v30 >= 8 )
      v11 = (const wchar_t *)v29[0];
    v12 = _o__wcsicmp(v11, v10) == 0;
    std::wstring::_Tidy_deallocate((__int64)v29);
    if ( !v12 )
    {
      InnerText = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_50;
    }
    while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v33) >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
      std::wstring::wstring((char *)v29, L"Signature");
      v13 = (const wchar_t *)v31;
      if ( v32 >= 8 )
        v13 = (const wchar_t *)v31[0];
      v14 = (const wchar_t *)v29;
      if ( v30 >= 8 )
        v14 = (const wchar_t *)v29[0];
      v15 = _o__wcsicmp(v14, v13) == 0;
      std::wstring::_Tidy_deallocate((__int64)v29);
      if ( v15 )
      {
        while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v33) >= 0 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
          std::wstring::wstring((char *)v29, L"Object");
          v16 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v16 = (const wchar_t *)v31[0];
          v17 = (const wchar_t *)v29;
          if ( v30 >= 8 )
            v17 = (const wchar_t *)v29[0];
          v18 = _o__wcsicmp(v17, v16) == 0;
          std::wstring::_Tidy_deallocate((__int64)v29);
          if ( v18 )
          {
            while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v33) >= 0 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
              std::wstring::wstring((char *)v29, L"CounterSignature");
              v19 = (const wchar_t *)v31;
              if ( v32 >= 8 )
                v19 = (const wchar_t *)v31[0];
              v20 = (const wchar_t *)v29;
              if ( v30 >= 8 )
                v20 = (const wchar_t *)v29[0];
              v21 = _o__wcsicmp(v20, v19) == 0;
              std::wstring::_Tidy_deallocate((__int64)v29);
              if ( v21 )
              {
                InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)v33, a2);
                goto LABEL_50;
              }
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v33);
            }
            while ( 1 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
              std::wstring::wstring((char *)v29, L"Object");
              v22 = (const wchar_t *)v31;
              if ( v32 >= 8 )
                v22 = (const wchar_t *)v31[0];
              v23 = (const wchar_t *)v29;
              if ( v30 >= 8 )
                v23 = (const wchar_t *)v29[0];
              v24 = _o__wcsicmp(v23, v22) != 0;
              std::wstring::_Tidy_deallocate((__int64)v29);
              if ( !v24 )
                break;
              Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v33);
            }
          }
          else
          {
            Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v33);
          }
        }
        while ( 1 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v33, (char *)v31);
          std::wstring::wstring((char *)v29, L"Signature");
          v25 = (const wchar_t *)v31;
          if ( v32 >= 8 )
            v25 = (const wchar_t *)v31[0];
          v26 = (const wchar_t *)v29;
          if ( v30 >= 8 )
            v26 = (const wchar_t *)v29[0];
          v27 = _o__wcsicmp(v26, v25) != 0;
          std::wstring::_Tidy_deallocate((__int64)v29);
          if ( !v27 )
            break;
          Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v33);
        }
      }
      else
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v33);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
LABEL_51:
    InnerText = -2147418113;
    goto LABEL_52;
  }
  v9 = 136LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)(unsigned int)Element);
LABEL_50:
  std::wstring::_Tidy_deallocate((__int64)v31);
LABEL_52:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v33, v4, v5, v6);
  return InnerText;
}
