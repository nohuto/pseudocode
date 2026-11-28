/*
 * XREFs of ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x18034C4A4
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x18034B940 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_14 @ 0x18034B67C (BindCtx_AddObjectParam_14.c)
 */

__int64 __fastcall CItemHandlerCache::_GetHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v10; // rdx
  int v11; // ebx
  CDummyUnknown *v12; // r8
  LPBC v13; // rdx
  int v14; // eax
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v17[4]; // [rsp+38h] [rbp-20h] BYREF

  ppbc = 0LL;
  *a6 = 0LL;
  v11 = CreateBindCtx(0, &ppbc);
  if ( v11 >= 0 )
  {
    v17[1] = 0;
    v17[3] = 0;
    v17[0] = 16;
    v17[2] = a3;
    v11 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v17);
    if ( v11 < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
  }
  if ( v11 >= 0 )
  {
    v11 = BindCtx_AddObjectParam_14((__int64)ppbc, v10, v12);
    if ( v11 >= 0 )
    {
      v13 = ppbc;
      *((_DWORD *)this + 18) = 1;
      v14 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const struct _GUID *, const struct _GUID *, void **))a2->lpVtbl->BindToHandler)(
              a2,
              v13,
              a4,
              a5,
              a6);
      *((_DWORD *)this + 18) = 0;
      v11 = v14;
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v11;
}
