/*
 * XREFs of ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8
 * Callers:
 *     ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00 (-Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x1800C85F0 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764 (-WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::CGetFileInfoActionDef::WriteFileInfoMatchingQuery(
        struct IXmlWriter *a1,
        __int64 a2,
        _QWORD *a3)
{
  const WCHAR *v3; // rax
  int v5; // edi
  char *FirstFileW; // rbx
  const char *v7; // r9
  int result; // eax
  __int64 v9; // r9
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // rax
  int v15; // eax
  const unsigned __int16 *v16; // r8
  const char *v17; // r9
  _QWORD v19[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v21[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD Src[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v23[4]; // [rsp+D8h] [rbp-30h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v3 = (const WCHAR *)a2;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v3 = *(const WCHAR **)a2;
  FirstFileW = (char *)FindFirstFileW(v3, &FindFileData);
  if ( ((unsigned __int64)(FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        v7);
    result = (_DWORD)FirstFileW - 1;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return FindClose(FirstFileW);
    return result;
  }
  while ( 1 )
  {
    if ( !(unsigned int)_o__wcsicmp(FindFileData.cFileName, L".")
      || !(unsigned int)_o__wcsicmp(FindFileData.cFileName, L"..") )
    {
      goto LABEL_29;
    }
    if ( *(_WORD *)std::wstring::back(a3) == 92 )
    {
      v10 = std::operator+<unsigned short>(Src, v9, FindFileData.cFileName);
      v5 |= 1u;
    }
    else
    {
      v11 = std::operator+<unsigned short>(v21, v9, L"\\");
      v10 = std::operator+<unsigned short>(v20, v11, FindFileData.cFileName);
      v5 |= 6u;
    }
    std::wstring::wstring(v19, v10);
    if ( (v5 & 4) != 0 )
    {
      v5 &= ~4u;
      std::wstring::_Tidy_deallocate_only((__int64)v20);
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::wstring::_Tidy_deallocate_only((__int64)v21);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      v16 = (const unsigned __int16 *)v19;
      if ( v19[3] >= 8uLL )
        v16 = (const unsigned __int16 *)v19[0];
      Microsoft::Diagnostics::CGetFileInfoActionDef::WriteSingleFileInfoToXML(
        a1,
        (const unsigned __int16 *const)FindFileData.cFileName,
        v16);
      goto LABEL_28;
    }
    v12 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
            a1,
            0LL,
            L"directory",
            0LL);
    if ( v12 < 0 )
      break;
    v13 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, WCHAR *))a1->lpVtbl->WriteAttributeString)(
            a1,
            0LL,
            L"name",
            0LL,
            FindFileData.cFileName);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        229LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
    v14 = std::operator+<unsigned short>(v23, (__int64)v19, L"\\*");
    Microsoft::Diagnostics::CGetFileInfoActionDef::WriteFileInfoMatchingQuery(a1, v14, v19);
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    v15 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        233LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v15);
      __debugbreak();
    }
LABEL_28:
    std::wstring::_Tidy_deallocate_only((__int64)v19);
LABEL_29:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
      goto LABEL_34;
  }
  wil::details::in1diag3::_Throw_Hr(
    retaddr,
    228LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
    (const char *)(unsigned int)v12);
LABEL_34:
  if ( GetLastError() != 18 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      v17);
  return FindClose(FirstFileW);
}
