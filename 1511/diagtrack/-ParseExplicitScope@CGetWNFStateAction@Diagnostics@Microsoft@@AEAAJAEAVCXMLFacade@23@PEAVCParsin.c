/*
 * XREFs of ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ED514
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ECD70 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18004E910 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072490 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  wil *v6; // rcx
  __int64 result; // rax
  bool v8; // bl
  int InnerText; // eax
  unsigned int v10; // ebx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int v17; // eax
  unsigned int v18; // ebx
  int v19[2]; // [rsp+20h] [rbp-C8h]
  int v20[2]; // [rsp+20h] [rbp-C8h]
  unsigned int v21; // [rsp+20h] [rbp-C8h]
  int v22; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-B8h]
  wchar_t *String2[3]; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-98h]
  wchar_t *String1[3]; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-78h]
  void *v28[4]; // [rsp+78h] [rbp-70h] BYREF
  void *Src[4]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v25 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    std::wstring::wstring(Src, (void **)L"type");
    std::wstring::wstring((void **)String1, &word_180111618);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)String1,
                         (__int64)Src,
                         (__int64 *)String2) == 1;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    if ( v8 )
    {
      if ( a3 )
      {
        *(_QWORD *)v19 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v22);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, *(_QWORD *)v19, 4022LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x223,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return 2147944010LL;
    }
    v28[3] = (void *)7;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v28);
    v10 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x227,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return v10;
    }
    std::wstring::wstring((void **)String1, (void **)L"session");
    v11 = (const wchar_t *)String2;
    if ( v25 >= 8 )
      v11 = String2[0];
    v12 = (const wchar_t *)String1;
    if ( v27 >= 8 )
      v12 = String1[0];
    v13 = _wcsicmp(v12, v11) == 0;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    if ( v13 )
    {
      *((_DWORD *)this + 50) = 1;
      std::wstring::operator=((__int64)this + 168, (__int64)v28);
      goto LABEL_22;
    }
    std::wstring::wstring((void **)String1, (void **)L"user");
    v14 = (const wchar_t *)String2;
    if ( v25 >= 8 )
      v14 = String2[0];
    v15 = (const wchar_t *)String1;
    if ( v27 >= 8 )
      v15 = String1[0];
    v16 = _wcsicmp(v15, v14) == 0;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    if ( v16 )
    {
      *((_DWORD *)this + 50) = 2;
      std::wstring::operator=((__int64)this + 168, (__int64)v28);
LABEL_22:
      v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v18 = v17;
      if ( v17 >= 0 )
      {
        std::wstring::_Tidy(v28, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x23A,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy(v28, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v18;
      }
    }
    if ( a3 )
    {
      *(_QWORD *)v20 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v22);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, *(_QWORD *)v20, 4023LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x238,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy(v28, 1, 0LL);
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      574LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)v21);
    return v21;
  }
  return result;
}
