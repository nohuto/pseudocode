/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18024FBD4
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18024ED20 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18024FA20 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B8678 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800BD850 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x18024DD88 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___ @ 0x18024DF1C (Windows--Internal--ComTaskPool--QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18024E02C (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v1; // rdi
  int v3; // eax
  int LastError; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  IUnknown *v8; // rbx
  __int64 *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v14; // rcx
  char *v15; // rsi
  wil::details *v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // rcx
  __int64 *v20; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v21[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp-20h] BYREF
  int v25; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v23);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v23);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 902LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v3);
LABEL_28:
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v23);
      return (unsigned int)LastError;
    }
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 56LL))(v23, &v25);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 904LL;
      goto LABEL_6;
    }
    if ( !v25 )
    {
      LastError = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x389,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)0x80070057LL);
      goto LABEL_28;
    }
    pUnk = 0LL;
    v6 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &pUnk);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x38B,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_28;
    }
    v22 = 0LL;
    v8 = pUnk;
    v20 = &v22;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
    v10 = Microsoft::WRL::AsAgile<IShellItem>(v8, (IAgileReference **)v9);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 911LL;
      goto LABEL_25;
    }
    if ( wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::try_create(
           v1,
           1) )
    {
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x15E3,
                    (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
                    v13);
    }
    if ( LastError < 0 )
    {
      v12 = 914LL;
LABEL_24:
      v11 = (unsigned int)LastError;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v11);
      v17 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_27;
    }
    v14 = v22;
    v15 = (char *)this + 2096;
    v16 = *v1;
    v21[0] = v22;
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
    v21[1] = v16;
    v21[2] = v15;
    LastError = Windows::Internal::ComTaskPool::QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___(v14, v21);
    if ( v21[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
    if ( LastError < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      v12 = 926LL;
      goto LABEL_24;
    }
    v19 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v23);
  }
  return 0LL;
}
