/*
 * XREFs of _lambda_5770391dc98f558c4c05e706dfbe7c73_::operator() @ 0x18007D46C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5770391dc98f558c4c05e706dfbe7c73_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5770391dc98f558c4c05e706dfbe7c73_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18007D428 (--$s_EnumAdaptor@V_lambda_5770391dc98f558c4c05e706dfbe7c73_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18005AD80 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_5770391dc98f558c4c05e706dfbe7c73_::operator()(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // edi
  __int64 v5; // r9
  int v7; // eax
  LPWSTR v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  LPWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0;
  pszPath = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(a1, a2, a2, v5);
  v8 = pszPath;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7);
  }
  else if ( PathRemoveFileSpecW(pszPath) )
  {
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 128LL);
    if ( !v9
      || *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v9,
                      *(_DWORD *)(*(_QWORD *)a1 + 116LL),
                      (const wchar_t **)&pszPath) != 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)(a1 + 8) + 40LL))(**(_QWORD **)(a1 + 8), *a3);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18A,
          (__int64)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v10);
        **(_BYTE **)(a1 + 16) = 0;
        goto LABEL_9;
      }
    }
  }
  v3 = 1;
LABEL_9:
  CoTaskMemFree(v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a3);
  return v3;
}
