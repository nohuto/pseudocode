/*
 * XREFs of ?Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F04E4 (-CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV-$basic_string@GU-$char_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CStopTraceAction::Parse(
        Microsoft::Diagnostics::CStopTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  Microsoft::Diagnostics::CStopTraceAction *v5; // rbx
  unsigned __int32 v6; // esi
  int v7; // r13d
  int v8; // r12d
  Microsoft::Diagnostics::CXMLFacade *i; // rcx
  int CurrentElementName; // eax
  HRESULT Element; // edi
  LPCOLESTR *v12; // rcx
  bool v13; // bl
  LPCOLESTR *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  const OLECHAR *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  LPCOLESTR *v20; // rbx
  __int64 *v21; // rax
  unsigned __int64 v22; // r9
  __int64 *CurrentFilePosition; // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 *v27; // rax
  char v29; // [rsp+28h] [rbp-69h]
  __int64 v30[2]; // [rsp+38h] [rbp-59h] BYREF
  LPCOLESTR lpsz[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-31h]
  _QWORD v33[4]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v34[4]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v30[1] = -2LL;
  v5 = this;
  v30[0] = (__int64)this;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v34[3] = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  for ( i = a2; ; i = a2 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(i);
    if ( Element )
      break;
    v33[3] = 7LL;
    v33[2] = 0LL;
    LOWORD(v33[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v33);
    Element = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v18 = 110LL;
      goto LABEL_36;
    }
    std::wstring::wstring((char *)lpsz, (char *)L"traceprofile");
    v12 = lpsz;
    if ( v32 >= 8 )
      v12 = (LPCOLESTR *)lpsz[0];
    v13 = (unsigned int)_o__wcsicmp(v12) == 0;
    std::wstring::_Tidy(lpsz, 1, 0LL);
    if ( v13 )
    {
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v34);
      Element = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        v18 = 114LL;
        goto LABEL_36;
      }
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      Element = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        v18 = 115LL;
LABEL_36:
        v24 = (unsigned int)CurrentElementName;
        goto LABEL_37;
      }
      ++v8;
      v5 = (Microsoft::Diagnostics::CStopTraceAction *)v30[0];
    }
    else
    {
      std::wstring::wstring((char *)lpsz, (char *)L"traceprofilescenarioid");
      v14 = lpsz;
      if ( v32 >= 8 )
        v14 = (LPCOLESTR *)lpsz[0];
      v15 = (unsigned int)_o__wcsicmp(v14) == 0;
      std::wstring::_Tidy(lpsz, 1, 0LL);
      if ( !v15 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v30);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64)a3,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"stoptraceaction");
        }
        Element = -2147023286;
        v24 = 2147944010LL;
        v18 = 145LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)v24);
LABEL_38:
        std::wstring::_Tidy(v33, 1, 0LL);
        goto LABEL_49;
      }
      v32 = 7LL;
      lpsz[2] = 0LL;
      LOWORD(lpsz[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)lpsz);
      Element = InnerText;
      if ( InnerText < 0 )
      {
        v19 = 121LL;
LABEL_30:
        v22 = (unsigned int)InnerText;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
          (const char *)v22);
        std::wstring::_Tidy(lpsz, 1, 0LL);
        goto LABEL_38;
      }
      v17 = (const OLECHAR *)lpsz;
      if ( v32 >= 8 )
        v17 = lpsz[0];
      v5 = (Microsoft::Diagnostics::CStopTraceAction *)v30[0];
      Element = CLSIDFromString(v17, (LPCLSID)(v30[0] + 72));
      if ( Element < 0 )
      {
        if ( a3 )
        {
          v20 = lpsz;
          if ( v32 >= 8 )
            LOBYTE(v20) = lpsz[0];
          v21 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v30);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v21, 0xFF1u, (char)v20);
        }
        v22 = (unsigned int)Element;
        v19 = 130LL;
        goto LABEL_31;
      }
      InnerText = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      Element = InnerText;
      if ( InnerText < 0 )
      {
        v19 = 133LL;
        goto LABEL_30;
      }
      ++v7;
      std::wstring::_Tidy(lpsz, 1, 0LL);
    }
    std::wstring::_Tidy(v33, 1, 0LL);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v7 == 1 && v8 == 1 )
    {
      v26 = (_QWORD *)std::wstring::wstring((__int64)lpsz, v34);
      v30[0] = *((_QWORD *)xmmword_1801CEFF0 + 1);
      *((_QWORD *)v5 + 11) = Microsoft::Diagnostics::CTraceSlotSafeWrapper::CalculateTraceHash(v30[0], v26);
      goto LABEL_50;
    }
    if ( a3 )
    {
      v27 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v30);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v27, 0xFF2u, v29);
    }
    Element = -2147023286;
    v25 = 158LL;
  }
  else
  {
    v25 = 149LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
    (const char *)(unsigned int)Element);
LABEL_49:
  v6 = Element;
LABEL_50:
  std::wstring::_Tidy(v34, 1, 0LL);
  return v6;
}
