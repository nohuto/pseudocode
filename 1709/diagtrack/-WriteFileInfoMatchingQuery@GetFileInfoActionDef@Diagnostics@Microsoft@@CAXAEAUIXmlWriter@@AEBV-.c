/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800165E0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003DCC8 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x1801A9EFC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z.c)
 *     ?WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_WIN32_FIND_DATAW@@@Z @ 0x1801AA1E0 (-WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AE.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        struct IXmlWriter *a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        unsigned int *a5,
        unsigned int a6)
{
  const WCHAR *v6; // rax
  int v8; // edi
  char *FirstFileW; // rbx
  const char *v10; // r9
  int result; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  char **v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // r9d
  int v19; // eax
  unsigned int *v20; // rax
  const unsigned __int16 *v21; // r8
  unsigned __int16 **v22; // rcx
  DWORD LastError; // eax
  const char *v24; // r9
  unsigned __int16 *v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-98h]
  _BYTE v29[32]; // [rsp+78h] [rbp-88h] BYREF
  char *v30[4]; // [rsp+98h] [rbp-68h] BYREF
  char *Src[4]; // [rsp+B8h] [rbp-48h] BYREF
  char *v32[5]; // [rsp+D8h] [rbp-28h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v6 = (const WCHAR *)a2;
  v8 = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v6 = *(const WCHAR **)a2;
  FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
  if ( ((unsigned __int64)(FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    do
    {
      if ( _o__wcsicmp((const wchar_t *)FindFileData.cFileName, (const wchar_t *)L".")
        && _o__wcsicmp((const wchar_t *)FindFileData.cFileName, L"..") )
      {
        if ( *(_WORD *)std::wstring::back(a3) == 92 )
        {
          v13 = (__int64)std::operator+<unsigned short>(Src, v12, FindFileData.cFileName);
          v8 |= 1u;
        }
        else
        {
          v14 = std::operator+<unsigned short>(v30, v12, L"\\");
          v13 = std::operator+<unsigned short>((__int64)v29, (const void **)v14, FindFileData.cFileName);
          v8 |= 6u;
        }
        v28 = 0uLL;
        *(_OWORD *)v27 = *(_OWORD *)v13;
        v28 = *(_OWORD *)(v13 + 16);
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 7LL;
        *(_WORD *)v13 = 0;
        if ( (v8 & 4) != 0 )
        {
          v8 &= ~4u;
          std::wstring::_Tidy_deallocate((__int64)v29);
        }
        if ( (v8 & 2) != 0 )
        {
          v8 &= ~2u;
          std::wstring::_Tidy_deallocate((__int64)v30);
        }
        if ( (v8 & 1) != 0 )
        {
          v8 &= ~1u;
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          v15 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
                  a1,
                  0LL,
                  L"directory",
                  0LL);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              246LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v15);
LABEL_38:
            std::wstring::_Tidy_deallocate((__int64)v22);
            return FindClose(FirstFileW);
          }
          v16 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, WCHAR *))a1->lpVtbl->WriteAttributeString)(
                  a1,
                  0LL,
                  L"name",
                  0LL,
                  FindFileData.cFileName);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              247LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v16);
            __debugbreak();
          }
          v17 = (unsigned int)std::operator+<unsigned short>(v32, v27, L"\\*");
          LOBYTE(v18) = a4;
          Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
            (_DWORD)a1,
            v17,
            (unsigned int)v27,
            v18,
            (__int64)a5,
            a6);
          std::wstring::_Tidy_deallocate((__int64)v32);
          v19 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              251LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v19);
            __debugbreak();
          }
          v20 = a5;
        }
        else
        {
          if ( a4 )
          {
            Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXMLLight(a1, &FindFileData);
          }
          else
          {
            v21 = (const unsigned __int16 *)v27;
            if ( *((_QWORD *)&v28 + 1) >= 8uLL )
              v21 = v27[0];
            Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
              a1,
              (const unsigned __int16 *const)FindFileData.cFileName,
              v21);
          }
          v20 = a5;
          ++*a5;
        }
        v22 = v27;
        if ( *v20 >= a6 )
          goto LABEL_38;
        std::wstring::_Tidy_deallocate((__int64)v27);
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) );
    LastError = GetLastError();
    if ( LastError != 18 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x112,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        v24);
    return FindClose(FirstFileW);
  }
  if ( GetLastError() != 2 && GetLastError() != 3 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      v10);
  result = (_DWORD)FirstFileW - 1;
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return FindClose(FirstFileW);
  return result;
}
