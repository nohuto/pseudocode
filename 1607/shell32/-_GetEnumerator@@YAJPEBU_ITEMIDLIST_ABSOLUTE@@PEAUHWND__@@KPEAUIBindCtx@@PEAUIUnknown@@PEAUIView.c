/*
 * XREFs of ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046B350
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180468C60 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A7EC (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180468164 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18046B0FC (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall _GetEnumerator(
        LPCITEMIDLIST pidl,
        HWND a2,
        int a3,
        struct IBindCtx *a4,
        IUnknown *punkSite,
        struct IViewStateInfo *a6,
        struct IItemFilter *a7,
        DWORD a8,
        struct IEnumIDList **a9,
        struct _GUID *a10)
{
  __int64 v14; // rcx
  HRESULT v15; // ebx
  struct IItemFilter *v16; // rbx
  struct IBindCtx *v18; // [rsp+40h] [rbp-38h] BYREF
  struct IItemFilter *v19; // [rsp+48h] [rbp-30h]
  struct IViewStateInfo *v20; // [rsp+50h] [rbp-28h]
  IUnknown *punk; // [rsp+58h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-18h] BYREF

  v20 = a6;
  v19 = a7;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pidl, &Shell32_DefView_GetEnumerator_Start);
  *a9 = 0LL;
  v15 = SHBindToObject(0LL, pidl, a4, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
  if ( v15 >= 0 )
  {
    if ( a10 )
      GetItemNamespaceCLSIDFromFolder(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v22) < 0 )
    {
      v15 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, struct IEnumIDList **))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              a3 | 0xC080u,
              a9);
    }
    else
    {
      v16 = v19;
      v18 = 0LL;
      _GetEnumBindCtx(v20, v19, a8, &v18);
      v15 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)v22 + 216LL))(
              v22,
              a2,
              v18,
              a3 | 0xC000u,
              v16,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v14, &Shell32_DefView_GetEnumerator_Stop);
  return (unsigned int)v15;
}
