/*
 * XREFs of _lambda_54542b62528f39307a06b1e23088101b_::operator() @ 0x180081E14
 * Callers:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_54542b62528f39307a06b1e23088101b___ @ 0x180081DD4 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IShellItem__CCaseInsensit.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180076DFC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_54542b62528f39307a06b1e23088101b_::operator()(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  unsigned int v3; // edi
  unsigned __int64 v5; // r9
  int v7; // eax
  WCHAR *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed int v11; // r8d
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h]
  int v15; // [rsp+20h] [rbp-38h]
  LPWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0;
  pszPath = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(a1, (__int64)a2, a2, v5, v14, (char **)&pszPath);
  v8 = pszPath;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7,
      v15);
  }
  else if ( PathRemoveFileSpecW(pszPath) )
  {
    v9 = *(_QWORD *)a1;
    pszPath = v8;
    v10 = *(_QWORD *)(v9 + 144);
    v11 = v10 == 0 ? 0x8002802B : 0;
    if ( v10 )
      v11 = *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v10,
                         *(_DWORD *)(v9 + 132),
                         (const wchar_t **)&pszPath) != 1
          ? 0x8002802B
          : 0;
    if ( v11 < 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)(a1 + 8) + 40LL))(**(_QWORD **)(a1 + 8), *a3);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x194,
          (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v12,
          v15);
        **(_BYTE **)(a1 + 16) = 0;
        goto LABEL_10;
      }
    }
  }
  v3 = 1;
LABEL_10:
  CoTaskMemFree(v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a3);
  return v3;
}
