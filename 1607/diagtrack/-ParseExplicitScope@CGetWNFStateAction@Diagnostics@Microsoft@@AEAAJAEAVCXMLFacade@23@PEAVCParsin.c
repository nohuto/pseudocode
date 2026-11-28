/*
 * XREFs of ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180129034
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180128900 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  bool v8; // bl
  __int64 *CurrentFilePosition; // rax
  int InnerText; // eax
  unsigned int v11; // ebx
  char *v12; // rcx
  bool v13; // bl
  char *v14; // rcx
  bool v15; // bl
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rax
  int v19; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+28h] [rbp-C0h]
  __int64 v21[4]; // [rsp+30h] [rbp-B8h] BYREF
  char v22[24]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-80h]
  __int64 v24[4]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v25[4]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v21[3] = 7LL;
    v21[2] = 0LL;
    LOWORD(v21[0]) = 0;
    std::wstring::wstring((char *)v25, (char *)L"type");
    std::wstring::wstring(v22, (char *)&pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v22,
                         (__int64)v25,
                         v21) == 1;
    std::wstring::_Tidy(v22, 1, 0LL);
    std::wstring::_Tidy(v25, 1, 0LL);
    if ( v8 )
    {
      if ( a3 )
      {
        CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v19);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *CurrentFilePosition, 0xFB6u, v19);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy(v21, 1, 0LL);
      return 2147944010LL;
    }
    v24[3] = 7LL;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v24);
    v11 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x216,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy(v24, 1, 0LL);
      std::wstring::_Tidy(v21, 1, 0LL);
      return v11;
    }
    std::wstring::wstring(v22, (char *)L"session");
    v12 = v22;
    if ( v23 >= 8 )
      v12 = *(char **)v22;
    v13 = (unsigned int)_o__wcsicmp(v12) == 0;
    std::wstring::_Tidy(v22, 1, 0LL);
    if ( v13 )
    {
      *((_DWORD *)this + 38) = 1;
      std::wstring::operator=((__int64)this + 120, (__int64)v24);
      goto LABEL_18;
    }
    std::wstring::wstring(v22, (char *)L"user");
    v14 = v22;
    if ( v23 >= 8 )
      v14 = *(char **)v22;
    v15 = (unsigned int)_o__wcsicmp(v14) == 0;
    std::wstring::_Tidy(v22, 1, 0LL);
    if ( v15 )
    {
      *((_DWORD *)this + 38) = 2;
      std::wstring::operator=((__int64)this + 120, (__int64)v24);
LABEL_18:
      v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v17 = v16;
      if ( v16 >= 0 )
      {
        std::wstring::_Tidy(v24, 1, 0LL);
        std::wstring::_Tidy(v21, 1, 0LL);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x229,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy(v24, 1, 0LL);
        std::wstring::_Tidy(v21, 1, 0LL);
        return v17;
      }
    }
    if ( a3 )
    {
      v18 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v19);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v18, 0xFB7u, v19);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy(v24, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v6);
  }
  return result;
}
