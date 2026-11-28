/*
 * XREFs of _lambda_091c209d8816eaf0003c18bb19c83586_::operator() @ 0x1804A478C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804A50A0 (-Run@-$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027BD48 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1802FAF74 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_091c209d8816eaf0003c18bb19c83586_::operator()(int *a1, __int64 a2)
{
  int TokenInformationNo; // eax
  void *v4; // rbx
  BOOL v5; // edi
  LPVOID v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rax
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rax
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h]
  LPVOID *p_pv; // [rsp+88h] [rbp-80h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp-78h] BYREF
  char v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  __int16 v26; // [rsp+A8h] [rbp-60h] BYREF
  int v27; // [rsp+B0h] [rbp-58h]
  __int16 v28; // [rsp+C0h] [rbp-48h]
  int v29; // [rsp+C8h] [rbp-40h]
  __int16 v30; // [rsp+D8h] [rbp-30h]
  int v31; // [rsp+E0h] [rbp-28h]
  __int16 v32; // [rsp+F0h] [rbp-18h]
  int v33; // [rsp+F8h] [rbp-10h]
  __int16 v34; // [rsp+108h] [rbp+0h]
  int v35; // [rsp+110h] [rbp+8h]
  __int16 v36; // [rsp+120h] [rbp+18h]
  const WCHAR *v37; // [rsp+128h] [rbp+20h]
  __int16 v38; // [rsp+138h] [rbp+30h]
  int v39; // [rsp+140h] [rbp+38h]
  __int16 v40; // [rsp+150h] [rbp+48h]
  int v41; // [rsp+158h] [rbp+50h]
  __int16 v42; // [rsp+168h] [rbp+60h]
  const WCHAR *v43; // [rsp+170h] [rbp+68h]
  __int16 v44; // [rsp+180h] [rbp+78h]
  const WCHAR *v45; // [rsp+188h] [rbp+80h]
  wchar_t Buffer[264]; // [rsp+198h] [rbp+90h] BYREF

  v25 = -2LL;
  v20[0] = 0LL;
  TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>((__int64)v20, a2);
  v4 = (void *)v20[0];
  if ( TokenInformationNo >= 0 )
  {
    pv = 0LL;
    p_pv = &pv;
    StringSid = 0LL;
    v24 = 1;
    v5 = ConvertSidToStringSidW(*(PSID *)v20[0], &StringSid);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
    if ( v5 )
    {
      StringCchPrintfW(Buffer, 260LL, L"OneDrive!%s!Personal", pv);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226, &ppv) >= 0 )
      {
        v17 = 0LL;
        v6 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(LPVOID, wchar_t *, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
               v6,
               Buffer,
               &GUID_92aa9ac8_ea08_4331_a3c4_0e46890f7cfd,
               &v17) >= 0 )
        {
          v21 = 51027LL;
          v20[1] = 0LL;
          v7 = *a1;
          v26 = 19;
          v27 = v7;
          v8 = a1[1];
          v28 = 19;
          v29 = v8;
          v9 = a1[2];
          v30 = 19;
          v31 = v9;
          v10 = a1[4];
          v32 = 19;
          v33 = v10;
          v11 = HIDWORD(*((_QWORD *)a1 + 2));
          v34 = 19;
          v35 = v11;
          v12 = &pszDefault;
          v13 = &pszDefault;
          if ( *((_QWORD *)a1 + 3) )
            v13 = (const WCHAR *)*((_QWORD *)a1 + 3);
          v36 = 31;
          v37 = v13;
          v14 = a1[14];
          v38 = 19;
          v39 = v14;
          v15 = a1[15];
          v40 = 19;
          v41 = v15;
          v16 = &pszDefault;
          if ( *((_QWORD *)a1 + 8) )
            v16 = (const WCHAR *)*((_QWORD *)a1 + 8);
          v42 = 31;
          v43 = v16;
          if ( *((_QWORD *)a1 + 12) )
            v12 = (const WCHAR *)*((_QWORD *)a1 + 12);
          v44 = 31;
          v45 = v12;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, int, __int16 *))(*(_QWORD *)v17 + 24LL))(
            v17,
            v21,
            0LL,
            0LL,
            0LL,
            0LL,
            10,
            &v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v4 )
    operator delete(v4);
}
