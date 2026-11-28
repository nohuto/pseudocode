/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180268234
 * Callers:
 *     SHLaunchPropSheet @ 0x18026864C (SHLaunchPropSheet.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18024E02C (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6_____lambda_e83acd13fed901c80e345ba4c66355e6___ @ 0x180267EC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___--CTaskW.c)
 */

__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  int AgileReference; // ebx
  IAgileReference **v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  HRESULT v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  LPWSTR v15; // rsi
  __int128 v16; // xmm0
  __int64 *v17; // rbx
  LPVOID v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  WCHAR *v24; // [rsp+40h] [rbp-40h]
  char v25; // [rsp+48h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-18h] BYREF
  char v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27 = 0LL;
  v22 = &v27;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
  AgileReference = 0;
  v8 = (IAgileReference **)v6;
  if ( a1 )
  {
    v9 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v8);
  }
  else
  {
    v10 = *v6;
    *v6 = 0LL;
    if ( !v10 )
      goto LABEL_9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)AgileReference);
    goto LABEL_26;
  }
LABEL_9:
  ppwsz = 0LL;
  v29 = 0;
  if ( a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppwsz,
      0LL);
    v11 = SHStrDupW(a2, &ppwsz);
    AgileReference = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 321LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)v12);
      goto LABEL_24;
    }
  }
  v14 = v27;
  v23 = v27;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  v15 = ppwsz;
  v16 = *a3;
  ppwsz = 0LL;
  v17 = 0LL;
  v24 = v15;
  v25 = 0;
  v29 = 1;
  v26 = v16;
  v18 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v18 )
  {
    v19 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6_____lambda_e83acd13fed901c80e345ba4c66355e6___(
            (__int64)v18,
            (__int64)&v23);
    v15 = v24;
    v17 = (__int64 *)v19;
    v14 = v23;
  }
  v22 = v17;
  AgileReference = Windows::Internal::ComTaskPool::RunTask(
                     1u,
                     0,
                     0,
                     0,
                     (struct Windows::Internal::IComPoolTask *)v17,
                     0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v22);
  if ( v15 )
    CoTaskMemFree(v15);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( AgileReference < 0 )
  {
    v12 = (unsigned int)AgileReference;
    v13 = 340LL;
    goto LABEL_22;
  }
  AgileReference = 0;
LABEL_24:
  if ( ppwsz )
    CoTaskMemFree(ppwsz);
LABEL_26:
  v20 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)AgileReference;
}
