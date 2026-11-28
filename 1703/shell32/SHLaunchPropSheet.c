/*
 * XREFs of SHLaunchPropSheet @ 0x18026C06C
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004C760 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHELL32_SHLaunchPropSheet @ 0x180260C00 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x18026C260 (SHMultiFileProperties.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027408 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802505FC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd___::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd_____lambda_e6e24f98fcf92837a8ecfab4a68d93bd___ @ 0x18026B370 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd___--CTaskW.c)
 *     ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x18026B420 (--$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z.c)
 */

__int64 __fastcall SHLaunchPropSheet(IUnknown *pUnk, unsigned __int64 psz, __int128 *a3)
{
  int v4; // r14d
  const WCHAR *v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdi
  LPWSTR v14; // rsi
  __int128 v15; // xmm0
  __int64 *v16; // rbx
  LPVOID v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v21; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+38h] [rbp-21h] BYREF
  WCHAR *v23; // [rsp+40h] [rbp-19h]
  char v24; // [rsp+48h] [rbp-11h]
  int v25; // [rsp+50h] [rbp-9h]
  __int128 v26; // [rsp+54h] [rbp-5h]
  __int64 v27; // [rsp+68h] [rbp+Fh] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp+17h] BYREF
  char v29; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v29 = 0;
  v4 = -1;
  if ( (psz & 0xFFFFFFFFFFFF0000uLL) == 0 )
    v4 = psz;
  v6 = 0LL;
  if ( v4 == -1 )
    v6 = (const WCHAR *)psz;
  ppwsz = 0LL;
  if ( v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppwsz,
      0LL);
    v7 = SHStrDupW(v6, &ppwsz);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_24;
    }
  }
  v27 = 0LL;
  v21 = &v27;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v21);
  v10 = Microsoft::WRL::AsAgile<IDataObject>(pUnk, (IAgileReference **)v9);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 395LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)v11);
    goto LABEL_22;
  }
  v13 = v27;
  v22 = v27;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  v14 = ppwsz;
  v15 = *a3;
  ppwsz = 0LL;
  v16 = 0LL;
  v23 = v14;
  v24 = 0;
  v29 = 1;
  v25 = v4;
  v26 = v15;
  v17 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v17 )
  {
    v18 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd___::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd_____lambda_e6e24f98fcf92837a8ecfab4a68d93bd___(
            (__int64)v17,
            (__int64)&v22);
    v14 = v23;
    v16 = (__int64 *)v18;
    v13 = v22;
  }
  v21 = v16;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, 0, 0, (struct Windows::Internal::IComPoolTask *)v16, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v21);
  if ( v14 )
    CoTaskMemFree(v14);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 408LL;
    goto LABEL_20;
  }
  v8 = 0;
LABEL_22:
  v19 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_24:
  if ( ppwsz )
    CoTaskMemFree(ppwsz);
  return (unsigned int)v8;
}
