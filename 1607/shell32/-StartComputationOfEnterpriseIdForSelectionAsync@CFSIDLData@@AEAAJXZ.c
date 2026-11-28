/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1803015B0
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18030089C (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180301480 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A3ECC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18025B828 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x1802FFE08 (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     ??$QueueTask@V_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@Z @ 0x1802FFF20 (--$QueueTask@V_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1802FFF94 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 */

__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v1; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  IUnknown *v10; // rbx
  __int64 *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  wil::details *v16; // rbx
  __int64 v17; // rcx
  __int64 *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v1 = (wil::details **)((char *)this + 2160);
  if ( !*((_QWORD *)this + 270) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v21);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = (unsigned int)v3;
      v6 = 902LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v5);
LABEL_19:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
      return (unsigned int)v4;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v24);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 904LL;
      goto LABEL_8;
    }
    if ( !v24 )
    {
      v4 = -2147024809;
      v6 = 905LL;
      v5 = 2147942487LL;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v21;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &pUnk);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38B,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v9);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_19;
    }
    v23 = 0LL;
    v10 = pUnk;
    v19 = &v23;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v19);
    v12 = Microsoft::WRL::AsAgile<IShellItem>(v10, (IAgileReference **)v11);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 911LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v23);
      goto LABEL_18;
    }
    v15 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
            v1,
            1);
    v4 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 914LL;
      goto LABEL_17;
    }
    v16 = *v1;
    Microsoft::WRL::WeakRef::WeakRef(v20, &v23);
    v20[1] = (__int64)v16;
    v20[2] = (__int64)this + 2152;
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_>(v17, v20);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v20);
    if ( v4 < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      v13 = (unsigned int)v4;
      v14 = 926LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v21);
  }
  return 0LL;
}
