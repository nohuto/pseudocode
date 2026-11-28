/*
 * XREFs of ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800B0118
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800B06D0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18005AD80 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     ??$s_EnumAdaptor@V_lambda_5770391dc98f558c4c05e706dfbe7c73_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5770391dc98f558c4c05e706dfbe7c73_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18007D428 (--$s_EnumAdaptor@V_lambda_5770391dc98f558c4c05e706dfbe7c73_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::TrimDeletedObjectCollections(CHomeOperationSink *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  bool v5; // zf
  __int64 v6; // rdx
  LPVOID v7; // rbx
  __int64 v8; // rcx
  LPVOID v9; // rcx
  unsigned int i; // r14d
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  LPWSTR v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  LPWSTR v20; // rcx
  const wchar_t *v21; // [rsp+38h] [rbp-19h] BYREF
  __int128 v22; // [rsp+40h] [rbp-11h]
  char *v23; // [rsp+50h] [rbp-1h]
  __int128 v24; // [rsp+58h] [rbp+7h] BYREF
  char *v25; // [rsp+68h] [rbp+17h]
  char v26; // [rsp+78h] [rbp+27h] BYREF
  LPWSTR pszPath; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+37h] BYREF
  __int64 v29; // [rsp+90h] [rbp+3Fh] BYREF
  int v30; // [rsp+98h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  ppv = 0LL;
  v2 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v30);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v4);
    if ( v30 )
    {
      for ( i = v30 - 1; ; --i )
      {
        v12 = *((_QWORD *)this + 13);
        v29 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                v12,
                i,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v29);
        v3 = v13;
        if ( v13 < 0 )
          break;
        pszPath = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)v29 + 40LL))(
                v29,
                2147647488LL,
                &pszPath);
        v3 = v14;
        if ( v14 < 0 )
        {
          v19 = 360LL;
          goto LABEL_35;
        }
        if ( PathRemoveFileSpecW(pszPath) )
        {
          v15 = *((_QWORD *)this + 16);
          v21 = pszPath;
          if ( !v15
            || *(_DWORD *)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v15,
                            *((_DWORD *)this + 29),
                            &v21) != 1 )
          {
            v14 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v29);
            v3 = v14;
            if ( v14 < 0 )
            {
              v19 = 366LL;
LABEL_35:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (__int64)"shell\\shell32\\homeoperationsink.cpp",
                (const char *)(unsigned int)v14);
              v20 = pszPath;
              pszPath = 0LL;
              CoTaskMemFree(v20);
              goto LABEL_37;
            }
          }
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v29);
          v3 = v14;
          if ( v14 < 0 )
          {
            v19 = 371LL;
            goto LABEL_35;
          }
        }
        v16 = pszPath;
        pszPath = 0LL;
        if ( !i )
        {
          CoTaskMemFree(v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
          goto LABEL_5;
        }
        CoTaskMemFree(v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x165,
        (__int64)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v13);
LABEL_37:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    }
    else
    {
LABEL_5:
      v5 = *((_QWORD *)this + 16) == 0LL;
      *((_QWORD *)&v22 + 1) = &ppv;
      v6 = 1LL;
      *(_QWORD *)&v22 = this;
      v23 = &v26;
      v25 = &v26;
      v26 = 1;
      v24 = v22;
      if ( v5 )
        goto LABEL_6;
      v17 = 0LL;
      do
      {
        if ( (unsigned int)v17 >= *((_DWORD *)this + 29) )
          break;
        v18 = *((_QWORD *)this + 16);
        if ( *(_DWORD *)(v18 + 24 * v17) == 1 )
          v6 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5770391dc98f558c4c05e706dfbe7c73_>(
                               (__int64)&v24,
                               (_QWORD *)(v18 + 8 + 24 * v17),
                               (__int64 *)(v18 + 16 + 24 * v17));
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (_DWORD)v6 );
      if ( v26 )
      {
LABEL_6:
        v7 = ppv;
        ppv = 0LL;
        v8 = *((_QWORD *)this + 13);
        if ( v8 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, v6);
        *((_QWORD *)this + 13) = v7;
      }
      v3 = 0;
    }
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v3;
}
