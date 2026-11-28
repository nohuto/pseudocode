/*
 * XREFs of SHLaunchPropSheet @ 0x1803173B4
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHELL32_SHLaunchPropSheet @ 0x18030CAE0 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x180317570 (SHMultiFileProperties.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180058D18 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1802FFF94 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x180316644 (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z.c)
 *     ??$QueueTask@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@Z @ 0x1803168E4 (--$QueueTask@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_ @ 0x1803169CC (_lambda_b311521e651b9c684697f1d21c48f00a_--__lambda_b311521e651b9c684697f1d21c48f00a_.c)
 *     ?IsOutOfProcPropSheetsEnabled@@YA_NXZ @ 0x180316E54 (-IsOutOfProcPropSheetsEnabled@@YA_NXZ.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180316F90 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 */

__int64 __fastcall SHLaunchPropSheet(IUnknown *pUnk, unsigned __int64 psz, __int128 *a3)
{
  int v3; // r14d
  const WCHAR *v6; // rbx
  void **v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  LPVOID v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // eax
  __int64 *v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22[2]; // [rsp+28h] [rbp-58h] BYREF
  char v23; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+40h] [rbp-40h]
  __int128 v25; // [rsp+44h] [rbp-3Ch]
  __int64 v26; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  char v28; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = -1;
  if ( (psz & 0xFFFFFFFFFFFF0000uLL) == 0 )
    v3 = psz;
  v6 = 0LL;
  if ( v3 == -1 )
    v6 = (const WCHAR *)psz;
  if ( IsPerMonitorAwareFileExplorerEnabled() && IsOutOfProcPropSheetsEnabled() )
  {
    pv = 0LL;
    v28 = 0;
    if ( v6 )
    {
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
      v8 = SHStrDupW(v6, (LPWSTR *)v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18D,
          (__int64)"shell\\shell32\\shprsht.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_15;
      }
    }
    v26 = 0LL;
    v21 = &v26;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v21);
    v11 = Microsoft::WRL::AsAgile<IDataObject>(pUnk, (IAgileReference **)v10);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 400LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (__int64)"shell\\shell32\\shprsht.cpp", (const char *)v12);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v26);
LABEL_15:
      if ( pv )
        CoTaskMemFree(pv);
      return v9;
    }
    Microsoft::WRL::WeakRef::WeakRef(v22, &v26);
    v14 = pv;
    v15 = *a3;
    pv = 0LL;
    v22[1] = (__int64)v14;
    v25 = v15;
    v23 = 0;
    v28 = 1;
    v24 = v3;
    v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_73d146a6ae7e5c0e996fddb438b1987e_>(
           v17,
           v16,
           v18,
           (__int64)v22);
    lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_(v22);
    if ( (v9 & 0x80000000) != 0 )
    {
      v12 = v9;
      v13 = 413LL;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v26);
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v20 = LaunchPropSheetOnSTAThread(pUnk, v6, a3, 0);
    v9 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A1,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v20);
      return v9;
    }
  }
  return 0LL;
}
