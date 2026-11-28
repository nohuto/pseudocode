/*
 * XREFs of SHLaunchPropSheet @ 0x1802CC954
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHELL32_SHLaunchPropSheet @ 0x1802C1250 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x1802CCB00 (SHMultiFileProperties.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180061FFC (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18029A464 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x1802CB9DC (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z.c)
 *     ??$QueueTask@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_045d870b9acb38651bd65ccd43606904_@@@Z @ 0x1802CBCE4 (--$QueueTask@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1802CBD54 @ 0x1802CBD54 (sub_1802CBD54.c)
 *     sub_1802CBF1C @ 0x1802CBF1C (sub_1802CBF1C.c)
 *     ?IsOutOfProcPropSheetsEnabled@@YA_NXZ @ 0x1802CC2B8 (-IsOutOfProcPropSheetsEnabled@@YA_NXZ.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1802CC3F0 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 */

__int64 __fastcall SHLaunchPropSheet(IUnknown *pUnk, unsigned __int64 psz, __int128 *a3)
{
  const WCHAR *v4; // rbx
  LPWSTR *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // eax
  int v19; // [rsp+30h] [rbp-19h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-11h] BYREF
  __int64 v21[6]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v22; // [rsp+70h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+2Fh] BYREF
  char v24; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v19 = 0;
  v4 = (const WCHAR *)psz;
  if ( (psz & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v19 = psz;
    if ( (_DWORD)psz )
      v4 = 0LL;
  }
  if ( IsPerMonitorAwareFileExplorerEnabled() && IsOutOfProcPropSheetsEnabled() )
  {
    pv = 0LL;
    v24 = 0;
    if ( v4 )
    {
      v6 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
      v7 = SHStrDupW(v4, v6);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x18E,
          (__int64)"shell\\shell32\\shprsht.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_14;
      }
    }
    v22 = 0LL;
    v20 = &v22;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v20);
    v10 = Microsoft::WRL::AsAgile<IDataObject>(pUnk, (IAgileReference **)v9);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 401LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)v11);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v22);
LABEL_14:
      if ( pv )
        CoTaskMemFree(pv);
      return v8;
    }
    v13 = sub_1802CBD54((__int64)v21, (const struct AgileGitPtr *)&v22, (__int64)&pv, &v19, a3);
    v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_045d870b9acb38651bd65ccd43606904_>(v15, v14, v16, v13);
    sub_1802CBF1C(v21);
    if ( (v8 & 0x80000000) != 0 )
    {
      v11 = v8;
      v12 = 414LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v22);
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    v18 = LaunchPropSheetOnSTAThread(pUnk, v4, a3, 0);
    v8 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A2,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v18);
      return v8;
    }
  }
  return 0LL;
}
