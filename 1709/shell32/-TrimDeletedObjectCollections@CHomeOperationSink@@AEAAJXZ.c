/*
 * XREFs of ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800A9AC0
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180076DFC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_54542b62528f39307a06b1e23088101b___ @ 0x180081DD4 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IShellItem__CCaseInsensit.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::TrimDeletedObjectCollections(CHomeOperationSink *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int i; // r14d
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  signed int v10; // edx
  LPWSTR v11; // rcx
  bool v12; // zf
  __int64 v13; // rdx
  LPVOID v14; // rbx
  __int64 v15; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  LPWSTR v20; // rcx
  int ppv; // [rsp+28h] [rbp-29h]
  const wchar_t *v22; // [rsp+38h] [rbp-19h] BYREF
  __int128 v23; // [rsp+40h] [rbp-11h]
  char *v24; // [rsp+50h] [rbp-1h]
  __int128 v25; // [rsp+58h] [rbp+7h] BYREF
  char *v26; // [rsp+68h] [rbp+17h]
  char v27; // [rsp+78h] [rbp+27h] BYREF
  LPWSTR pszPath; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID v29; // [rsp+88h] [rbp+37h] BYREF
  __int64 v30; // [rsp+90h] [rbp+3Fh] BYREF
  int v31; // [rsp+98h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v29 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v29);
  v2 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v29);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_19;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), &v31);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x168,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  if ( !v31 )
  {
LABEL_14:
    v12 = *((_QWORD *)this + 18) == 0LL;
    *((_QWORD *)&v23 + 1) = &v29;
    v13 = 1LL;
    *(_QWORD *)&v23 = this;
    v24 = &v27;
    v26 = &v27;
    v27 = 1;
    v25 = v23;
    if ( v12 )
      goto LABEL_15;
    v17 = 0LL;
    do
    {
      if ( (unsigned int)v17 >= *((_DWORD *)this + 33) )
        break;
      v18 = *((_QWORD *)this + 18);
      if ( *(_DWORD *)(v18 + 24 * v17) == 1 )
        v13 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_54542b62528f39307a06b1e23088101b___(
                              (__int64)&v25,
                              (_QWORD *)(v18 + 8 + 24 * v17),
                              (__int64 *)(v18 + 16 + 24 * v17));
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (_DWORD)v13 );
    if ( v27 )
    {
LABEL_15:
      v14 = v29;
      v29 = 0LL;
      v15 = *((_QWORD *)this + 15);
      if ( v15 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, v13);
      *((_QWORD *)this + 15) = v14;
    }
    v3 = 0;
    goto LABEL_19;
  }
  for ( i = v31 - 1; ; --i )
  {
    v6 = *((_QWORD *)this + 15);
    v30 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           i,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v30);
    v3 = v7;
    if ( v7 < 0 )
      break;
    pszPath = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)v30 + 40LL))(v30, 2147647488LL, &pszPath);
    v3 = v8;
    if ( v8 < 0 )
    {
      v19 = 370LL;
      goto LABEL_35;
    }
    if ( PathRemoveFileSpecW(pszPath) )
    {
      v9 = *((_QWORD *)this + 18);
      v22 = pszPath;
      v10 = v9 == 0 ? 0x8002802B : 0;
      if ( v9 )
      {
        if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          v9,
                          *((_DWORD *)this + 33),
                          &v22) == 1 )
          goto LABEL_11;
        v10 = -2147319765;
      }
      if ( v10 < 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v29 + 40LL))(v29, v30);
        v3 = v8;
        if ( v8 < 0 )
        {
          v19 = 376LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v19,
            (__int64)"shell\\shell32\\homeoperationsink.cpp",
            (const char *)(unsigned int)v8);
          v20 = pszPath;
          pszPath = 0LL;
          CoTaskMemFree(v20);
          goto LABEL_37;
        }
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v29 + 40LL))(v29, v30);
      v3 = v8;
      if ( v8 < 0 )
      {
        v19 = 381LL;
        goto LABEL_35;
      }
    }
LABEL_11:
    v11 = pszPath;
    pszPath = 0LL;
    if ( !i )
    {
      CoTaskMemFree(v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_14;
    }
    CoTaskMemFree(v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x16F,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v7);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
LABEL_19:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v29);
  return v3;
}
