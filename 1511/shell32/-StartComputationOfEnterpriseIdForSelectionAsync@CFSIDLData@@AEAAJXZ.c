/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18029C128
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x18029B0E4 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18029BDC0 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B138C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18021F838 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x18029A04C (--$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z.c)
 *     ??$QueueTask@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@Z @ 0x18029A22C (--$QueueTask@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18029A464 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 */

__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v1; // rsi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdi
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
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = (wil::details **)((char *)this + 2160);
  if ( !*((_QWORD *)this + 270) )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v21);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = (unsigned int)v3;
      v6 = 914LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\fsdata.cpp",
        (const char *)v5);
LABEL_19:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
      return (unsigned int)v4;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 56LL))(v21, &v24);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 916LL;
      goto LABEL_8;
    }
    if ( !v24 )
    {
      v4 = -2147024809;
      v6 = 917LL;
      v5 = 2147942487LL;
      goto LABEL_8;
    }
    pUnk = 0LL;
    v8 = v21;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &pUnk);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x397,
        (__int64)"shell\\shell32\\fsdata.cpp",
        (const char *)(unsigned int)v9);
LABEL_18:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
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
      v14 = 923LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\fsdata.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
      goto LABEL_18;
    }
    v15 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
            v1,
            1);
    v4 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 926LL;
      goto LABEL_17;
    }
    v16 = *v1;
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v20, (const struct AgileGitPtr *)&v23);
    v20[1] = (__int64)v16;
    v20[2] = (__int64)this + 2152;
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_15d9a8d806fdf05803cf5028c93957d3_>(
           v17,
           (const struct AgileGitPtr *)v20);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v20);
    if ( v4 < 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      v13 = (unsigned int)v4;
      v14 = 938LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
  }
  return 0LL;
}
