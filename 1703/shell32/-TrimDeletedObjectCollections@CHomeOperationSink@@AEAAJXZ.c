/*
 * XREFs of ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x18005251C
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180052AF0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_958bc049d16a49a41ff78b57cd9ed5d4___ @ 0x180096DB8 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IShellItem__CCaseInsensit.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A3DFC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  LPVOID v16; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  LPWSTR v21; // rcx
  int ppv; // [rsp+28h] [rbp-29h]
  LPWSTR v23; // [rsp+38h] [rbp-19h] BYREF
  __int128 v24; // [rsp+40h] [rbp-11h]
  char *v25; // [rsp+50h] [rbp-1h]
  __int128 v26; // [rsp+58h] [rbp+7h] BYREF
  char *v27; // [rsp+68h] [rbp+17h]
  char v28; // [rsp+78h] [rbp+27h] BYREF
  LPWSTR pszPath; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID v30; // [rsp+88h] [rbp+37h] BYREF
  __int64 v31; // [rsp+90h] [rbp+3Fh] BYREF
  int v32; // [rsp+98h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v30 = 0LL;
  v2 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v30);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x158,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v2,
      ppv);
    goto LABEL_18;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v32);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15D,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  if ( !v32 )
  {
LABEL_13:
    v12 = *((_QWORD *)this + 16) == 0LL;
    *((_QWORD *)&v24 + 1) = &v30;
    v13 = 1LL;
    *(_QWORD *)&v24 = this;
    v25 = &v28;
    v27 = &v28;
    v28 = 1;
    v26 = v24;
    if ( v12 )
      goto LABEL_14;
    v18 = 0LL;
    do
    {
      if ( (unsigned int)v18 >= *((_DWORD *)this + 29) )
        break;
      v19 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v19 + 24 * v18) == 1 )
        v13 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_958bc049d16a49a41ff78b57cd9ed5d4___(
                              &v26,
                              v19 + 8 + 24 * v18,
                              v19 + 16 + 24 * v18);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (_DWORD)v13 );
    if ( v28 )
    {
LABEL_14:
      v14 = v30;
      v30 = 0LL;
      v15 = *((_QWORD *)this + 13);
      if ( v15 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, v13);
      *((_QWORD *)this + 13) = v14;
    }
    v3 = 0;
    goto LABEL_18;
  }
  for ( i = v32 - 1; ; --i )
  {
    v6 = *((_QWORD *)this + 13);
    v31 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           i,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v31);
    v3 = v7;
    if ( v7 < 0 )
      break;
    pszPath = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)v31 + 40LL))(v31, 2147647488LL, &pszPath);
    v3 = v8;
    if ( v8 < 0 )
    {
      v20 = 359LL;
      goto LABEL_37;
    }
    if ( PathRemoveFileSpecW(pszPath) )
    {
      v9 = *((_QWORD *)this + 16);
      v23 = pszPath;
      v10 = v9 == 0 ? 0x8002802B : 0;
      if ( v9 )
      {
        if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          v9,
                          *((unsigned int *)this + 29),
                          &v23) == 1 )
          goto LABEL_11;
        v10 = -2147319765;
      }
      if ( v10 < 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 40LL))(v30, v31);
        v3 = v8;
        if ( v8 < 0 )
        {
          v20 = 365LL;
LABEL_37:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v20,
            (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
            (const char *)(unsigned int)v8,
            ppv);
          v21 = pszPath;
          pszPath = 0LL;
          CoTaskMemFree(v21);
          goto LABEL_39;
        }
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 40LL))(v30, v31);
      v3 = v8;
      if ( v8 < 0 )
      {
        v20 = 370LL;
        goto LABEL_37;
      }
    }
LABEL_11:
    v11 = pszPath;
    pszPath = 0LL;
    if ( !i )
    {
      CoTaskMemFree(v11);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      goto LABEL_13;
    }
    CoTaskMemFree(v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x164,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v7,
    ppv);
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_18:
  v16 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v3;
}
