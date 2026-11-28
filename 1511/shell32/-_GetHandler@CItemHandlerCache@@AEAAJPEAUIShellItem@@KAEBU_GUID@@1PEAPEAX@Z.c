/*
 * XREFs of ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x18037F730
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x18037E850 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemHandlerCache::_GetHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        _QWORD *a6)
{
  int v9; // esi
  int v10; // eax
  CThreadBindCtx *v12; // [rsp+30h] [rbp-48h] BYREF

  *a6 = 0LL;
  v9 = BindCtx_SetMode(0LL, a3, (LPBC *)&v12);
  if ( v9 >= 0 )
  {
    v9 = BindCtx_AddObjectParam(v12, L"AvoidHandlerCache", 0LL);
    if ( v9 >= 0 )
    {
      *((_DWORD *)this + 18) = 1;
      v10 = ((__int64 (__fastcall *)(struct IShellItem *, CThreadBindCtx *, const struct _GUID *, const struct _GUID *, _QWORD *))a2->lpVtbl->BindToHandler)(
              a2,
              v12,
              a4,
              a5,
              a6);
      *((_DWORD *)this + 18) = 0;
      v9 = v10;
    }
    (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
