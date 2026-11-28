/*
 * XREFs of _lambda_69cae84f33a9ff7c5a1140e67b61c8a7_::operator() @ 0x18027E234
 * Callers:
 *     _lambda_69cae84f33a9ff7c5a1140e67b61c8a7_::_lambda_invoker_cdecl_ @ 0x18027DFC0 (_lambda_69cae84f33a9ff7c5a1140e67b61c8a7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetItemFromDataObject @ 0x180045330 (SHGetItemFromDataObject.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?make_process_heap_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18028E110 (-make_process_heap_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 */

__int64 __fastcall lambda_69cae84f33a9ff7c5a1140e67b61c8a7_::operator()(__int64 a1, __int64 a2, DirectUI **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  __int64 v8; // rdi
  void **v9; // rax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  DirectUI *v13; // rdi
  void *v14; // rbx
  int v15; // eax
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  void **v18; // rax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  DirectUI *v22; // rbx
  void *v23; // rdx
  DirectUI *v24; // rcx
  void *v25; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  DirectUI *v28; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v29; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v31; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_26;
  }
  v7 = ppv;
  v31 = 0LL;
  v8 = *(_QWORD *)ppv;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v31);
  v10 = (*(__int64 (__fastcall **)(void *, __int64, void **))(v8 + 40))(v7, 2148089857LL, v9);
  v6 = v10;
  if ( v10 >= 0 )
  {
    wil::make_process_heap_string_nothrow(&v28, v31);
    v13 = v28;
    if ( !v28 )
    {
      v6 = -2147024882;
      v12 = 259LL;
      v11 = 2147942414LL;
      goto LABEL_5;
    }
    v29 = 0LL;
    v14 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)v14 + 32LL))(v14, &v29);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v15);
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      if ( v13 )
        DirectUI::HFree(v13, v25);
      goto LABEL_24;
    }
    v16 = v29;
    pv = 0LL;
    v17 = *v29;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    v19 = (*(__int64 (__fastcall **)(_QWORD *, __int64, void **))(v17 + 40))(v16, 2147794944LL, v18);
    v6 = v19;
    if ( v19 >= 0 )
    {
      wil::make_process_heap_string_nothrow(&v28, pv);
      v22 = v28;
      if ( v28 )
      {
        wil::make_process_heap_string_nothrow(&v28, *(_QWORD *)(a2 + 8));
        if ( v28 )
        {
          a3[1] = v28;
          a3[2] = v13;
          v13 = 0LL;
          v24 = v22;
          v22 = 0LL;
          v6 = 0;
          *a3 = v24;
        }
        else
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10F,
            (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
            (const char *)0x8007000ELL);
        }
        if ( v22 )
          DirectUI::HFree(v22, v23);
        goto LABEL_20;
      }
      v6 = -2147024882;
      v21 = 268LL;
      v20 = 2147942414LL;
    }
    else
    {
      v20 = (unsigned int)v19;
      v21 = 265LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)v20);
LABEL_20:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_22;
  }
  v11 = (unsigned int)v10;
  v12 = 256LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)v11);
LABEL_24:
  if ( v31 )
    CoTaskMemFree(v31);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
