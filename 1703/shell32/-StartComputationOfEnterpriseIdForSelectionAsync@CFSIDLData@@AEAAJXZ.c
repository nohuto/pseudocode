/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180252164
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x1802512B8 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180251FB0 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006CEE4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x18025032C (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___ @ 0x1802504EC (Windows--Internal--ComTaskPool--QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802505FC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  void **v1; // rdi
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
  HANDLE Event; // rbx
  const char *v14; // r9
  __int64 v15; // rcx
  char *v16; // rsi
  void *v17; // rbx
  __int64 v18; // rcx
  __int64 v20; // rcx
  __int64 *v21; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v22[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = (void **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v24);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 902LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v3);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      return (unsigned int)LastError;
    }
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v26);
    LastError = v3;
    if ( v3 < 0 )
    {
      v5 = 904LL;
      goto LABEL_6;
    }
    if ( !v26 )
    {
      LastError = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x389,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)0x80070057LL);
      goto LABEL_28;
    }
    pUnk = 0LL;
    v6 = v24;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &pUnk);
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x38B,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_28;
    }
    v23 = 0LL;
    v8 = pUnk;
    v21 = &v23;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v21);
    v10 = Microsoft::WRL::AsAgile<IShellItem>(v8, (IAgileReference **)v9);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 911LL;
      goto LABEL_25;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        Event);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x15B0,
                    (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
                    v14);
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
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v11);
      v18 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_27;
    }
    v15 = v23;
    v16 = (char *)this + 2096;
    v17 = *v1;
    v22[0] = v23;
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
    v22[1] = v17;
    v22[2] = v16;
    LastError = Windows::Internal::ComTaskPool::QueueTask__lambda_2c069c9f17c2f64dc60d3d27330bc2e1___(v15, v22);
    if ( v22[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
    if ( LastError < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      v12 = 926LL;
      goto LABEL_24;
    }
    v20 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  }
  return 0LL;
}
