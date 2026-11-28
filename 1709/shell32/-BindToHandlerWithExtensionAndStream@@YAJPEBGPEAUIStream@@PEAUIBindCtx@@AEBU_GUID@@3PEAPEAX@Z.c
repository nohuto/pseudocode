/*
 * XREFs of ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x1802BE3DC
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x1802BE210 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180031EB0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x1802BE1A0 (BindCtx_RegisterObjectParam_2.c)
 */

__int64 __fastcall BindToHandlerWithExtensionAndStream(
        const unsigned __int16 *a1,
        struct IStream *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  LPBC v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF

  v13 = 0LL;
  *a6 = 0LL;
  v10 = SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = BindCtx_RegisterObjectParam_2(a3, v9, (__int64)a2, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(void *, LPBC, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
              v13,
              v12,
              a4,
              a5,
              a6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return (unsigned int)v10;
}
