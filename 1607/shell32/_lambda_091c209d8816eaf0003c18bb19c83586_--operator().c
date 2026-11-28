/*
 * XREFs of _lambda_091c209d8816eaf0003c18bb19c83586_::operator() @ 0x180407544
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180408830 (-Run@-$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027E178 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1804067DC (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 */

void __fastcall lambda_091c209d8816eaf0003c18bb19c83586_::operator()(int *a1)
{
  int TokenInformationNo; // eax
  PSID *v3; // rbx
  BOOL v4; // edi
  LPVOID v5; // rdi
  const WCHAR *v6; // rcx
  bool v7; // zf
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPVOID *p_pv; // [rsp+68h] [rbp-A0h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-98h] BYREF
  __int64 v12; // [rsp+78h] [rbp-90h]
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  __int64 v14; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  __int16 v16; // [rsp+98h] [rbp-70h] BYREF
  int v17; // [rsp+A0h] [rbp-68h]
  __int16 v18; // [rsp+B0h] [rbp-58h]
  int v19; // [rsp+B8h] [rbp-50h]
  __int16 v20; // [rsp+C8h] [rbp-40h]
  int v21; // [rsp+D0h] [rbp-38h]
  __int16 v22; // [rsp+E0h] [rbp-28h]
  int v23; // [rsp+E8h] [rbp-20h]
  __int16 v24; // [rsp+F8h] [rbp-10h]
  int v25; // [rsp+100h] [rbp-8h]
  __int16 v26; // [rsp+110h] [rbp+8h]
  const WCHAR *v27; // [rsp+118h] [rbp+10h]
  __int16 v28; // [rsp+128h] [rbp+20h]
  int v29; // [rsp+130h] [rbp+28h]
  __int16 v30; // [rsp+140h] [rbp+38h]
  int v31; // [rsp+148h] [rbp+40h]
  __int16 v32; // [rsp+158h] [rbp+50h]
  const WCHAR *v33; // [rsp+160h] [rbp+58h]
  __int16 v34; // [rsp+170h] [rbp+68h]
  const WCHAR *v35; // [rsp+178h] [rbp+70h]
  unsigned __int16 v36[264]; // [rsp+188h] [rbp+80h] BYREF

  pv = 0LL;
  TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>((__int64)&pv);
  v3 = (PSID *)pv;
  if ( TokenInformationNo >= 0 )
  {
    pv = 0LL;
    p_pv = &pv;
    StringSid = 0LL;
    LOBYTE(v12) = 1;
    v4 = ConvertSidToStringSidW(*v3, &StringSid);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
    if ( v4 )
    {
      StringCchPrintfW(v36, 260LL, L"OneDrive!%s!Personal", pv);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &ppv) >= 0 )
      {
        v5 = ppv;
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        if ( (*(int (__fastcall **)(LPVOID, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v5 + 40LL))(
               v5,
               v36,
               &GUID_92aa9ac8_ea08_4331_a3c4_0e46890f7cfd,
               &v14) >= 0 )
        {
          v17 = *a1;
          v6 = &pszPath;
          v19 = a1[1];
          v21 = a1[2];
          v23 = a1[4];
          v7 = *((_QWORD *)a1 + 3) == 0LL;
          v25 = HIDWORD(*((_QWORD *)a1 + 2));
          v8 = &pszPath;
          if ( !v7 )
            v8 = (const WCHAR *)*((_QWORD *)a1 + 3);
          v7 = *((_QWORD *)a1 + 8) == 0LL;
          v27 = v8;
          v29 = a1[14];
          v31 = a1[15];
          v9 = &pszPath;
          if ( !v7 )
            v9 = (const WCHAR *)*((_QWORD *)a1 + 8);
          v7 = *((_QWORD *)a1 + 12) == 0LL;
          v26 = 31;
          if ( !v7 )
            v6 = (const WCHAR *)*((_QWORD *)a1 + 12);
          v32 = 31;
          v34 = 31;
          v35 = v6;
          v16 = 19;
          v18 = 19;
          v20 = 19;
          v22 = 19;
          v24 = 19;
          v28 = 19;
          v30 = 19;
          v33 = v9;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, int, __int16 *))(*(_QWORD *)v14 + 24LL))(
            v14,
            51027LL,
            0LL,
            0LL,
            0LL,
            0LL,
            10,
            &v16);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v3 )
    CZeroInitNew::operator delete(v3);
}
