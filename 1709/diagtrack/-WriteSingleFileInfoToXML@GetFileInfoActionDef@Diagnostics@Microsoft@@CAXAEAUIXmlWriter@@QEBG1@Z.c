/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x1801A9EFC
 * Callers:
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_c01eddf5a86eb225da6fdf4df4b3dd06___::_ScopeExitFn__lambda_c01eddf5a86eb225da6fdf4df4b3dd06___ @ 0x18001655C (wil--details--ScopeExitFn__lambda_c01eddf5a86eb225da6fdf4df4b3dd06___--_ScopeExitFn__lambda_c01e.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800979A0 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z @ 0x1801A9270 (--$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct IXmlWriter *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  signed int v9; // edi
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  const unsigned __int16 **v12; // rcx
  const unsigned __int16 **v13; // [rsp+30h] [rbp-69h] BYREF
  __int128 v14; // [rsp+38h] [rbp-61h]
  __int64 v15; // [rsp+48h] [rbp-51h]
  struct IXmlWriter *v16; // [rsp+50h] [rbp-49h] BYREF
  char v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h]
  __int128 v19; // [rsp+70h] [rbp-29h] BYREF
  __int64 v20; // [rsp+80h] [rbp-19h]
  unsigned __int16 v21[24]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v18 = -2LL;
  v6 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
         a1,
         0LL,
         L"file",
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v16 = a1;
  v17 = 1;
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
      298LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  if ( (int)PicRetrieveFileInfo(a3, 16LL, &v13) >= 0 || (v9 = PicRetrieveFileInfo(a3, 0LL, &v13), v9 >= 0) )
  {
    *(_QWORD *)&v14 = &v13;
    BYTE8(v14) = 1;
    v12 = v13;
    if ( v13[9] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"Architecture",
        v13 + 9);
      v12 = v13;
    }
    if ( v12[4] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"BinFileVersion",
        v12 + 4);
      v12 = v13;
    }
    if ( v12[7] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"CompanyName",
        v12 + 7);
      v12 = v13;
    }
    if ( v12[2] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"FileDescription",
        v12 + 2);
      v12 = v13;
    }
    if ( *v12 )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>((__int64)a1, v8, (__int64)L"FileID", v12);
      v12 = v13;
    }
    if ( v12[3] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"FileVersion",
        v12 + 3);
      v12 = v13;
    }
    if ( v12[6] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProductName",
        v12 + 6);
      v12 = v13;
    }
    if ( v12[8] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProductVersion",
        v12 + 8);
      v12 = v13;
    }
    if ( v12[1] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"ProgramID",
        v12 + 1);
      v12 = v13;
    }
    if ( v12[5] )
    {
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short *>(
        (__int64)a1,
        v8,
        (__int64)L"VerLanguage",
        v12 + 5);
      v12 = v13;
    }
    PicFreeFileInfo(v12);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v21);
    *(_QWORD *)&v14 = 0x100000000LL;
    WORD4(v14) = 32;
    v15 = 0LL;
    v19 = v14;
    v20 = 0LL;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v21,
                 L"0x",
                 2uLL);
    v11 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)&v19);
    Microsoft::Diagnostics::WideStringStream::operator<<(v11, v9);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
      (__int64)a1,
      (__int64)L"info",
      (__int64)L"Error",
      v21);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  wil::details::ScopeExitFn__lambda_c01eddf5a86eb225da6fdf4df4b3dd06___::_ScopeExitFn__lambda_c01eddf5a86eb225da6fdf4df4b3dd06___(&v16);
}
