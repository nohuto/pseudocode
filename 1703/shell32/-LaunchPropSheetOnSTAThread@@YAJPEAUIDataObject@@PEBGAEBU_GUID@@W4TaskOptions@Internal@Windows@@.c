/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18026BC04
 * Callers:
 *     ?Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z @ 0x18026BB90 (-Launch@PropertySheetHandler@@UEAAJPEAUIDataObject@@PEBGKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027408 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802505FC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec___::CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec_____lambda_6ca116f2dbb13588ebc8d94fa515f4ec___ @ 0x18026B310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec___--CTaskW.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x18026B420 (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z.c)
 */

__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  int v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi
  LPWSTR v13; // rsi
  __int128 v14; // xmm0
  __int64 *v15; // rbx
  LPVOID v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-40h]
  char v23; // [rsp+48h] [rbp-38h]
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-18h] BYREF
  char v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v25 = 0LL;
  v20 = &v25;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
  v7 = Microsoft::WRL::AsAgile<IDataObject>(a1, (IAgileReference **)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_20;
  }
  ppwsz = 0LL;
  v27 = 0;
  if ( a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppwsz,
      0LL);
    v9 = SHStrDupW(a2, &ppwsz);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 325LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)v10);
      goto LABEL_18;
    }
  }
  v12 = v25;
  v21 = v25;
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
  v13 = ppwsz;
  v14 = *a3;
  ppwsz = 0LL;
  v15 = 0LL;
  v22 = v13;
  v23 = 0;
  v27 = 1;
  v24 = v14;
  v16 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v16 )
  {
    v17 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec___::CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec_____lambda_6ca116f2dbb13588ebc8d94fa515f4ec___(
            (__int64)v16,
            (__int64)&v21);
    v13 = v22;
    v15 = (__int64 *)v17;
    v12 = v21;
  }
  v20 = v15;
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, 0x40u, 0, 0, (struct Windows::Internal::IComPoolTask *)v15, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v20);
  if ( v13 )
    CoTaskMemFree(v13);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 340LL;
    goto LABEL_16;
  }
  v8 = 0;
LABEL_18:
  if ( ppwsz )
    CoTaskMemFree(ppwsz);
LABEL_20:
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v8;
}
