/*
 * XREFs of ?WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z @ 0x18013F024
 * Callers:
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x18013ED7C (-WriteFileInfoMatchingQuery@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 *     ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18003F590 (-PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoToXML@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800AEE04 (--$WriteInfoToXML@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Utils@Diagnosti.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$WriteInfoToXML@PEAG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z @ 0x18013DCF4 (--$WriteInfoToXML@PEAG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_434906e242b12bd82c673947e54c945d_@@@details@wil@@QEAA@XZ @ 0x18013DEB0 (--1-$ScopeExitFn@V_lambda_434906e242b12bd82c673947e54c945d_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CGetFileInfoAction::WriteSingleFileInfoToXML(
        Microsoft::Diagnostics::CGetFileInfoAction *this,
        struct IXmlWriter *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _FILE_INFO *v15; // rax
  const unsigned __int16 **v16; // r9
  struct _FILE_INFO *v17; // [rsp+30h] [rbp-69h] BYREF
  struct _FILE_INFO **v18; // [rsp+38h] [rbp-61h] BYREF
  __int128 v19; // [rsp+40h] [rbp-59h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h]
  __int64 v21; // [rsp+58h] [rbp-41h]
  _BYTE v22[16]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v23; // [rsp+70h] [rbp-29h] BYREF
  __int64 v24; // [rsp+80h] [rbp-19h]
  _QWORD v25[6]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21 = -2LL;
  v7 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"file",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      260LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v18 = (struct _FILE_INFO **)a2;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)v22, &v18);
  v8 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, const unsigned __int16 *))a2->lpVtbl->WriteAttributeString)(
         a2,
         0LL,
         L"name",
         0LL,
         a3);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      267LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = Microsoft::Diagnostics::COptionalApiHelper::PicRetrieveFileInfo(
         (Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40,
         a4,
         0x11u,
         &v17);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = &v17;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v19, &v18);
    v15 = v17;
    if ( *((_QWORD *)v17 + 9) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"Architecture",
        (const unsigned __int16 **)v17 + 9);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 4) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"BinFileVersion",
        (const unsigned __int16 **)v15 + 4);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 7) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"CompanyName",
        (const unsigned __int16 **)v15 + 7);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 2) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"FileDescription",
        (const unsigned __int16 **)v15 + 2);
      v15 = v17;
    }
    if ( *(_QWORD *)v15 )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"FileID",
        (const unsigned __int16 **)v15);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 3) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"FileVersion",
        (const unsigned __int16 **)v15 + 3);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 6) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"ProductName",
        (const unsigned __int16 **)v15 + 6);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 8) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"ProductVersion",
        (const unsigned __int16 **)v15 + 8);
      v15 = v17;
    }
    if ( *((_QWORD *)v15 + 1) )
    {
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>(
        (__int64)a2,
        v13,
        (__int64)L"ProgramID",
        (const unsigned __int16 **)v15 + 1);
      v15 = v17;
    }
    v16 = (const unsigned __int16 **)((char *)v15 + 40);
    if ( *((_QWORD *)v15 + 5) )
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short *>((__int64)a2, v13, (__int64)L"VerLanguage", v16);
    if ( BYTE8(v19) )
      Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(
        (Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40,
        *(struct _FILE_INFO **)v19,
        v14,
        (const char *)v16);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v25);
    *(_QWORD *)&v19 = 0x100000000LL;
    WORD4(v19) = 32;
    v20 = 0LL;
    v23 = v19;
    v24 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v25,
                 L"0x",
                 2uLL);
    v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)&v23);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v12, v10);
    Microsoft::Diagnostics::Utils::WriteInfoToXML<std::wstring>((__int64)a2, (__int64)L"info", (__int64)L"Error", v25);
    std::wstring::_Tidy(v25, 1, 0LL);
  }
  wil::details::ScopeExitFn<_lambda_434906e242b12bd82c673947e54c945d_>::~ScopeExitFn<_lambda_434906e242b12bd82c673947e54c945d_>(v22);
}
