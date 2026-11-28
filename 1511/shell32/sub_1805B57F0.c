/*
 * XREFs of sub_1805B57F0 @ 0x1805B57F0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805B5DF0 (-Run@-$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18029A3A8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1805B54D0 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 */

void __fastcall sub_1805B57F0(int *a1, __int64 a2)
{
  int TokenInformationNo; // eax
  PSID *v4; // rdi
  BOOL v5; // ebx
  __int64 v6; // rsi
  const WCHAR *v7; // rcx
  bool v8; // zf
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // rax
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID *p_pv; // [rsp+70h] [rbp-98h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp-90h] BYREF
  char v17; // [rsp+80h] [rbp-88h]
  __int16 v18; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-78h]
  __int16 v20; // [rsp+A0h] [rbp-68h]
  int v21; // [rsp+A8h] [rbp-60h]
  __int16 v22; // [rsp+B8h] [rbp-50h]
  int v23; // [rsp+C0h] [rbp-48h]
  __int16 v24; // [rsp+D0h] [rbp-38h]
  int v25; // [rsp+D8h] [rbp-30h]
  __int16 v26; // [rsp+E8h] [rbp-20h]
  int v27; // [rsp+F0h] [rbp-18h]
  __int16 v28; // [rsp+100h] [rbp-8h]
  const WCHAR *v29; // [rsp+108h] [rbp+0h]
  __int16 v30; // [rsp+118h] [rbp+10h]
  int v31; // [rsp+120h] [rbp+18h]
  __int16 v32; // [rsp+130h] [rbp+28h]
  int v33; // [rsp+138h] [rbp+30h]
  __int16 v34; // [rsp+148h] [rbp+40h]
  const WCHAR *v35; // [rsp+150h] [rbp+48h]
  __int16 v36; // [rsp+160h] [rbp+58h]
  const WCHAR *v37; // [rsp+168h] [rbp+60h]
  unsigned __int16 v38[264]; // [rsp+178h] [rbp+70h] BYREF

  pv = 0LL;
  TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>((__int64)&pv, a2);
  v4 = (PSID *)pv;
  if ( TokenInformationNo >= 0 )
  {
    pv = 0LL;
    p_pv = &pv;
    StringSid = 0LL;
    v17 = 1;
    v5 = ConvertSidToStringSidW(*v4, &StringSid);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_pv);
    if ( v5 )
    {
      StringCchPrintfW(v38, 260LL, L"OneDrive!%s!Personal", pv);
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      if ( CoCreateInstance(
             &CLSID_SyncRootManager,
             0LL,
             1u,
             &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
             (LPVOID *)SecuritySet) >= 0 )
      {
        v6 = *(_QWORD *)SecuritySet;
        v14[0] = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v14);
        if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
               v6,
               v38,
               &GUID_92aa9ac8_ea08_4331_a3c4_0e46890f7cfd,
               v14) >= 0 )
        {
          v19 = *a1;
          v7 = &pvParam;
          v21 = a1[1];
          v23 = a1[2];
          v25 = a1[4];
          v8 = *((_QWORD *)a1 + 3) == 0LL;
          v27 = HIDWORD(*((_QWORD *)a1 + 2));
          v9 = &pvParam;
          if ( !v8 )
            v9 = (const WCHAR *)*((_QWORD *)a1 + 3);
          v8 = *((_QWORD *)a1 + 8) == 0LL;
          v29 = v9;
          v31 = a1[14];
          v33 = a1[15];
          v10 = &pvParam;
          if ( !v8 )
            v10 = (const WCHAR *)*((_QWORD *)a1 + 8);
          v8 = *((_QWORD *)a1 + 12) == 0LL;
          v18 = 19;
          if ( !v8 )
            v7 = (const WCHAR *)*((_QWORD *)a1 + 12);
          v37 = v7;
          v20 = 19;
          v22 = 19;
          v24 = 19;
          v26 = 19;
          v28 = 31;
          v30 = 19;
          v32 = 19;
          v34 = 31;
          v35 = v10;
          v36 = 31;
          v11 = *(_QWORD *)v14[0];
          v14[2] = 51027LL;
          v14[1] = 0LL;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, int, __int16 *))(v11 + 24))(
            v14[0],
            51027LL,
            0LL,
            0LL,
            0LL,
            0LL,
            10,
            &v18);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v14);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v4 )
    CZeroInitNew::operator delete(v4);
}
