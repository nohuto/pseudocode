/*
 * XREFs of ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x1803F3CAC
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1803F394C (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_GetMode @ 0x1802F7610 (BindCtx_GetMode.c)
 *     ??0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z @ 0x1803F38B8 (--0CBSCLocalCopyHelper@@QEAA@PEAUIBindCtx@@H@Z.c)
 */

__int64 __fastcall _CreateUrlmonBindCtx(IUnknown *a1, int a2, struct IBindCtx **a3, struct IBindStatusCallback **a4)
{
  HRESULT v8; // edi
  CBSCLocalCopyHelper *v9; // rax
  CBSCLocalCopyHelper *v10; // rbx
  int Mode; // eax
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+2Ch] [rbp-3Ch]
  int v16; // [rsp+34h] [rbp-34h]

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = (CBSCLocalCopyHelper *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
    v10 = CBSCLocalCopyHelper::CBSCLocalCopyHelper(v9, a1, a2);
  else
    v10 = 0LL;
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  v8 = RegisterBindStatusCallback(ppbc, (IBindStatusCallback *)v10, 0LL, 0);
  if ( v8 >= 0 )
  {
    v14 = 16;
    v15 = 0LL;
    v16 = 0;
    Mode = BindCtx_GetMode((__int64)a1, 0);
    HIDWORD(v15) = Mode;
    if ( (Mode & 3) != 0 )
      HIDWORD(v15) = Mode | 0x1000;
    v8 = ((__int64 (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v14);
LABEL_11:
    if ( v8 >= 0 )
    {
      *a3 = ppbc;
      *a4 = (struct IBindStatusCallback *)v10;
      return (unsigned int)v8;
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( v10 )
    (*(void (__fastcall **)(CBSCLocalCopyHelper *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v8;
}
