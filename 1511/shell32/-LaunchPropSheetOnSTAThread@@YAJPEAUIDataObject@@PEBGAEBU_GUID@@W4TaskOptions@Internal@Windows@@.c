/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1802CC3F0
 * Callers:
 *     ?Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z @ 0x1802CC370 (-Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z.c)
 *     SHLaunchPropSheet @ 0x1802CC954 (SHLaunchPropSheet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18029A464 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x1802CB9DC (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_1ae6e31b47f8c7106752f4efe77a7341_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_1ae6e31b47f8c7106752f4efe77a7341_@@@Z @ 0x1802CBE20 (--0-$CTaskWrapper@V_lambda_1ae6e31b47f8c7106752f4efe77a7341_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     sub_1802CBF1C @ 0x1802CBF1C (sub_1802CBF1C.c)
 */

__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3, int a4)
{
  __int64 *v8; // rax
  int v9; // eax
  int v10; // ebx
  LPWSTR *v11; // rax
  HRESULT v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  LPVOID v15; // rax
  __int128 v16; // xmm0
  __int64 *v17; // rbx
  LPVOID v18; // rax
  __int64 *v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21[2]; // [rsp+38h] [rbp-48h] BYREF
  char v22; // [rsp+48h] [rbp-38h]
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF
  char v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v24 = 0LL;
  v20 = &v24;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v20);
  v9 = Microsoft::WRL::AsAgile<IDataObject>(a1, (IAgileReference **)v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x146,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_14;
  }
  pv = 0LL;
  v26 = 0;
  if ( a2 )
  {
    v11 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    v12 = SHStrDupW(a2, v11);
    v10 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 330LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)v13);
      goto LABEL_12;
    }
  }
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v21, (const struct AgileGitPtr *)&v24);
  v15 = pv;
  v16 = *a3;
  pv = 0LL;
  v17 = 0LL;
  v21[1] = (__int64)v15;
  v22 = 0;
  v26 = 1;
  v23 = v16;
  v18 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
    v17 = (__int64 *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1ae6e31b47f8c7106752f4efe77a7341_>::CTaskWrapper<_lambda_1ae6e31b47f8c7106752f4efe77a7341_>(
                       (__int64)v18,
                       (__int64)v21);
  v20 = v17;
  v10 = Windows::Internal::ComTaskPool::RunTask(1u, a4, 0, 0, (struct Windows::Internal::IComPoolTask *)v17, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v20);
  sub_1802CBF1C(v21);
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 345LL;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_12:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_14:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
  return (unsigned int)v10;
}
