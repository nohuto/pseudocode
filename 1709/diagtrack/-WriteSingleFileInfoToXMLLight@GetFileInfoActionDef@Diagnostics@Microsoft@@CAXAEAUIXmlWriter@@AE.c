/*
 * XREFs of ?WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_WIN32_FIND_DATAW@@@Z @ 0x1801AA1E0
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800979A0 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015BFFC (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18018FB10 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoElement@_N@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_N_N@Z @ 0x1801A93F4 (--$WriteInfoElement@_N@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXMLLight(
        struct IXmlWriter *a1,
        struct _WIN32_FIND_DATAW *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  wchar_t *v7; // rax
  __int64 v8; // rdx
  struct IXmlWriter *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  const wchar_t *v21; // r8
  int v22; // eax
  unsigned __int8 v23[8]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v24[3]; // [rsp+38h] [rbp-48h] BYREF
  char v25; // [rsp+50h] [rbp-30h]
  wchar_t v26[16]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v24[1] = -2LL;
  v4 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         L"file",
         0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      389LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v24[2] = a1;
  v25 = 1;
  v5 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, WCHAR *))a1->lpVtbl->WriteAttributeString)(
         a1,
         0LL,
         L"name",
         0LL,
         a2->cFileName);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      396LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v24[0] = a2->nFileSizeLow | ((unsigned __int64)a2->nFileSizeHigh << 32);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a1,
    v6,
    (__int64)L"FileSize",
    (__int64)v24,
    0);
  v7 = Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601(
         v26,
         (FILETIME)(a2->ftLastWriteTime.dwLowDateTime | (HIDWORD(*(_QWORD *)&a2->ftLastWriteTime) << 32)));
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
    (__int64)a1,
    (__int64)L"info",
    (__int64)L"LastModifiedTime",
    v7);
  std::wstring::_Tidy_deallocate((__int64)v26);
  v9 = a1;
  if ( a2->dwFileAttributes == -1 )
  {
    v23[0] = 1;
    v21 = L"InvalidFileAttributes";
  }
  else
  {
    v23[0] = (a2->dwFileAttributes & 0x20) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v8, (__int64)L"Archive", v23);
    v23[0] = (a2->dwFileAttributes & 0x800) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v10, (__int64)L"Compressed", v23);
    v23[0] = (a2->dwFileAttributes & 0x40) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v11, (__int64)L"Device", v23);
    v23[0] = (a2->dwFileAttributes & 0x4000) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v12, (__int64)L"Encrypted", v23);
    v23[0] = (a2->dwFileAttributes & 2) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v13, (__int64)L"Hidden", v23);
    v23[0] = LOBYTE(a2->dwFileAttributes) >> 7;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v14, (__int64)L"Normal", v23);
    v23[0] = (a2->dwFileAttributes & 0x2000) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v15, (__int64)L"NotContentIndexed", v23);
    v23[0] = (a2->dwFileAttributes & 0x1000) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v16, (__int64)L"Offline", v23);
    v23[0] = a2->dwFileAttributes & 1;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v17, (__int64)L"ReadOnly", v23);
    v23[0] = (a2->dwFileAttributes & 0x400) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v18, (__int64)L"ReparsePoint", v23);
    v23[0] = (a2->dwFileAttributes & 0x200) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v19, (__int64)L"SparseFile", v23);
    v23[0] = (a2->dwFileAttributes & 4) != 0;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)a1, v20, (__int64)L"System", v23);
    v23[0] = BYTE1(a2->dwFileAttributes) & 1;
    v21 = L"Temporary";
    v9 = a1;
  }
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<bool>((__int64)v9, v8, (__int64)v21, v23);
  v22 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      393LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v22);
}
