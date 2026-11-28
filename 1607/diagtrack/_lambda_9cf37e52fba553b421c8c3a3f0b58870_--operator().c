/*
 * XREFs of _lambda_9cf37e52fba553b421c8c3a3f0b58870_::operator() @ 0x1800B8C40
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCF90 (-_Do_call@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819C8 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_9cf37e52fba553b421c8c3a3f0b58870_::operator()(__int64 a1, __int64 a2)
{
  const unsigned __int16 *FullFilePath; // rax
  bool v5; // bl
  int IsSignatureValid; // eax
  char *FileName; // rbx
  __int64 *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 *appended; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rdx
  BOOL v13; // ebx
  const char *v14; // r9
  bool v16; // [rsp+28h] [rbp-29h] BYREF
  __int64 v17; // [rsp+30h] [rbp-21h]
  LPCWSTR v18[4]; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR lpNewFileName[6]; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v17 = -2LL;
  FullFilePath = (const unsigned __int16 *)CAutoFindFile::getFullFilePath(a2, v18);
  if ( *(_BYTE *)(*(_QWORD *)a1 + 665LL) )
  {
    v5 = 1;
  }
  else
  {
    if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
      FullFilePath = *(const unsigned __int16 **)FullFilePath;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(FullFilePath, &v16);
    if ( IsSignatureValid >= 0 )
    {
      v5 = v16;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBBA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      v5 = 0;
    }
  }
  std::wstring::_Tidy(v18, 1, 0LL);
  if ( v5 )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpNewFileName);
    FileName = CAutoFindFile::getFileName(a2, (char *)v18);
    v8 = *(__int64 **)(a1 + 8);
    if ( (unsigned __int64)v8[3] >= 8 )
      v8 = (__int64 *)*v8;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                            (Microsoft::Diagnostics::CWideStringStream *)lpNewFileName,
                            (const unsigned __int16 *)v8,
                            v9);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended, FileName);
    std::wstring::_Tidy(v18, 1, 0LL);
    v11 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v18);
    v12 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v12 = lpNewFileName[0];
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    v13 = CopyFileW(v11, v12, 0);
    if ( !v13 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB89,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v14);
    std::wstring::_Tidy(v18, 1, 0LL);
    if ( v13 )
      ++**(_DWORD **)(a1 + 16);
    std::wstring::_Tidy(lpNewFileName, 1, 0LL);
  }
  return 1;
}
