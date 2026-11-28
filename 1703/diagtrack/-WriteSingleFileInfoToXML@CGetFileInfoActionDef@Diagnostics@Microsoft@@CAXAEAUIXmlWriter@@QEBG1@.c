/*
 * XREFs of ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764
 * Callers:
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 *     ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18006DEDC (-PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___::_ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180087CBC (wil--details--ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___--_ScopeExitFn__lambda_eaa8.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FDF00 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z @ 0x180196E34 (--$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CGetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct IXmlWriter *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _FILE_INFO *v14; // rax
  unsigned __int16 **v15; // r9
  struct _FILE_INFO *v16; // [rsp+30h] [rbp-69h] BYREF
  struct _FILE_INFO **v17; // [rsp+38h] [rbp-61h] BYREF
  __int128 v18; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h]
  __int64 v20; // [rsp+58h] [rbp-41h]
  _BYTE v21[16]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v22; // [rsp+70h] [rbp-29h] BYREF
  __int64 v23; // [rsp+80h] [rbp-19h]
  unsigned __int16 v24[24]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20 = -2LL;
  v6 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         L"file",
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      259LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v17 = (struct _FILE_INFO **)a1;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)v21, &v17);
  v7 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD, const unsigned __int16 *))a1->lpVtbl->WriteAttributeString)(
         a1,
         0LL,
         L"name",
         0LL,
         a2);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      266LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = Microsoft::Diagnostics::COptionalApiHelper::PicRetrieveFileInfo(
         (Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0,
         a3,
         0x11u,
         &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = &v16;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v18, &v17);
    v14 = v16;
    if ( *((_QWORD *)v16 + 9) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"Architecture",
        (unsigned __int16 **)v16 + 9);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 4) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"BinFileVersion",
        (unsigned __int16 **)v14 + 4);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 7) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"CompanyName",
        (unsigned __int16 **)v14 + 7);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 2) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"FileDescription",
        (unsigned __int16 **)v14 + 2);
      v14 = v16;
    }
    if ( *(_QWORD *)v14 )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"FileID",
        (unsigned __int16 **)v14);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 3) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"FileVersion",
        (unsigned __int16 **)v14 + 3);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 6) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"ProductName",
        (unsigned __int16 **)v14 + 6);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 8) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"ProductVersion",
        (unsigned __int16 **)v14 + 8);
      v14 = v16;
    }
    if ( *((_QWORD *)v14 + 1) )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"ProgramID",
        (unsigned __int16 **)v14 + 1);
      v14 = v16;
    }
    v15 = (unsigned __int16 **)((char *)v14 + 40);
    if ( *((_QWORD *)v14 + 5) )
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v12,
        (__int64)L"VerLanguage",
        v15);
    if ( BYTE8(v18) )
      Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(
        (Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0,
        *(struct _FILE_INFO **)v18,
        v13,
        (const char *)v15);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v24);
    *(_QWORD *)&v18 = 0x100000000LL;
    WORD4(v18) = 32;
    v19 = 0LL;
    v22 = v18;
    v23 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v24,
                 L"0x",
                 2uLL);
    v11 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)&v22);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v9);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
      (__int64)a1,
      (__int64)L"info",
      (__int64)L"Error",
      v24);
    std::wstring::_Tidy_deallocate_only((__int64)v24);
  }
  wil::details::ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___::_ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___(v21);
}
