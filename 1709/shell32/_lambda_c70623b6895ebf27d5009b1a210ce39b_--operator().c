/*
 * XREFs of _lambda_c70623b6895ebf27d5009b1a210ce39b_::operator() @ 0x1801BDE20
 * Callers:
 *     _lambda_c70623b6895ebf27d5009b1a210ce39b_::_lambda_invoker_cdecl_ @ 0x1801BD640 (_lambda_c70623b6895ebf27d5009b1a210ce39b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18002A7D0 (SHGetItemFromDataObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801BDA88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_1801BDA88.c)
 */

__int64 __fastcall lambda_c70623b6895ebf27d5009b1a210ce39b_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // r14d
  void *v7; // rbx
  int v8; // eax
  DirectUI *v9; // rsi
  void *v10; // rdx
  void *v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  DirectUI *v15; // rbx
  void *v16; // rdx
  DirectUI *v17; // rdi
  DirectUI *v18; // rax
  DirectUI *v20; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v24; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v24 = 0LL;
    v7 = ppv;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v24,
      0LL);
    v8 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2148089857LL, &v24);
    v6 = v8;
    if ( v8 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v20,
        v24);
      v9 = v20;
      if ( v20 )
      {
        v23 = 0LL;
        v11 = ppv;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        v12 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v23);
        v6 = v12;
        if ( v12 >= 0 )
        {
          pv = 0LL;
          v13 = v23;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(v13, 2147794944LL, &pv);
          v6 = v14;
          if ( v14 >= 0 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
              &v20,
              pv);
            v15 = v20;
            if ( v20 )
            {
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                &v20,
                *(_WORD **)(a2 + 8));
              v17 = v20;
              if ( v20 )
              {
                v18 = v9;
                v9 = 0LL;
                a3[2] = v18;
                *a3 = v15;
                v15 = 0LL;
                v6 = 0;
                a3[1] = v17;
              }
              else
              {
                v6 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x118,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
                  (const char *)0x8007000ELL);
              }
            }
            else
            {
              v6 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x115,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
                (const char *)0x8007000ELL);
            }
            if ( v15 )
              DirectUI::HFree(v15, v16);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x112,
              (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
              (const char *)(unsigned int)v14);
          }
          if ( pv )
            CoTaskMemFree(pv);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x10F,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
          (const char *)0x8007000ELL);
      }
      if ( v9 )
        DirectUI::HFree(v9, v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x109,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v8);
    }
    if ( v24 )
      CoTaskMemFree(v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x106,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
