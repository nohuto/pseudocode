/*
 * XREFs of ?WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x18013ED7C
 * Callers:
 *     ?Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013DF50 (-Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x18013ED7C (-WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x18013ED7C (-WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV-.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z @ 0x18013F024 (-WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery(
        __int64 a1,
        struct IXmlWriter *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  char *FirstFileW; // rbx
  const char *v7; // r9
  int result; // eax
  Microsoft::Diagnostics::CGetFileInfoAction *v9; // rcx
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  int v13; // eax
  const unsigned __int16 *v14; // r9
  const char *v15; // r9
  unsigned __int16 *v17[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[5]; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  FirstFileW = (char *)FindFirstFileW(a3, &FindFileData);
  if ( ((unsigned __int64)(FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        v7);
    result = (_DWORD)FirstFileW - 1;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return FindClose(FirstFileW);
    return result;
  }
  while ( 1 )
  {
    if ( !(unsigned int)_o__wcsicmp(FindFileData.cFileName) || !(unsigned int)_o__wcsicmp(FindFileData.cFileName) )
      goto LABEL_20;
    std::operator+<unsigned short>(v17, a4, (char *)FindFileData.cFileName);
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      v14 = (const unsigned __int16 *)v17;
      if ( v17[3] >= (unsigned __int16 *)8 )
        v14 = v17[0];
      Microsoft::Diagnostics::CGetFileInfoAction::WriteSingleFileInfoToXML(
        v9,
        a2,
        (const unsigned __int16 *const)FindFileData.cFileName,
        v14);
      goto LABEL_19;
    }
    v10 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"directory",
            0LL);
    if ( v10 < 0 )
      break;
    v11 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, WCHAR *))a2->lpVtbl->WriteAttributeString)(
            a2,
            0LL,
            L"name",
            0LL,
            FindFileData.cFileName);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        229LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
    v12 = std::operator+<unsigned short>(v18, v17, (char *)L"\\*");
    Microsoft::Diagnostics::CGetFileInfoAction::WriteFileInfoMatchingQuery(a1, a2, v12, v17);
    std::wstring::_Tidy(v18, 1, 0LL);
    v13 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        233LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
LABEL_19:
    std::wstring::_Tidy(v17, 1, 0LL);
LABEL_20:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
      goto LABEL_25;
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    228LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
    (const char *)(unsigned int)v10);
LABEL_25:
  if ( GetLastError() != 18 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      v15);
  return FindClose(FirstFileW);
}
