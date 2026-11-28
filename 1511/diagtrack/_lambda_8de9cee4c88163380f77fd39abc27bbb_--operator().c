/*
 * XREFs of _lambda_8de9cee4c88163380f77fd39abc27bbb_::operator() @ 0x1800C03F8
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_8de9cee4c88163380f77fd39abc27bbb_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800C0AF0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_8de9cee4c88163380f77fd39abc27bbb_@@$0A@@std@@V-.c)
 * Callees:
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000B820 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1800CC924 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_8de9cee4c88163380f77fd39abc27bbb_::operator()(__int64 a1, unsigned __int16 *a2)
{
  __int64 FullFilePath; // rax
  int IsSignatureValid; // eax
  unsigned __int16 *FileName; // rbx
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  BOOL v13; // ebx
  const char *v14; // r9
  bool v16; // [rsp+28h] [rbp-29h] BYREF
  __int64 v17; // [rsp+30h] [rbp-21h]
  void *v18[4]; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR lpNewFileName[6]; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v17 = -2LL;
  v16 = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 865LL) )
    goto LABEL_7;
  FullFilePath = CAutoFindFile::getFullFilePath(a2, (__int64)v18);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(
                       (const unsigned __int16 *)FullFilePath,
                       &v16);
  if ( IsSignatureValid < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x948,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)IsSignatureValid);
  std::wstring::_Tidy(v18, 1, 0LL);
  if ( v16 )
  {
LABEL_7:
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpNewFileName);
    FileName = (unsigned __int16 *)CAutoFindFile::getFileName((__int64)a2, v18);
    v7 = *(__int64 **)(a1 + 8);
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (__int64 *)*v7;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v7 + v8) );
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)lpNewFileName,
                 (unsigned __int16 *)v7,
                 v8);
    v10 = *((_QWORD *)FileName + 2);
    if ( *((_QWORD *)FileName + 3) >= 8uLL )
      FileName = *(unsigned __int16 **)FileName;
    Microsoft::Diagnostics::CWideStringStream::AppendString(appended, FileName, v10);
    std::wstring::_Tidy(v18, 1, 0LL);
    v11 = CAutoFindFile::getFullFilePath(a2, (__int64)v18);
    v12 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v12 = lpNewFileName[0];
    if ( *(_QWORD *)(v11 + 24) >= 8uLL )
      v11 = *(_QWORD *)v11;
    v13 = CopyFileW((LPCWSTR)v11, v12, 0);
    if ( !v13 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x94F,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        v14);
    std::wstring::_Tidy(v18, 1, 0LL);
    if ( v13 )
      ++**(_DWORD **)(a1 + 16);
    std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
  }
  return 1;
}
