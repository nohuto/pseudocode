/*
 * XREFs of ImageList_CoCreateInstance @ 0x18003422C
 * Callers:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180033EEC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18009B52C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180228424 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSingleIconImageList @ 0x18022EEE4 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x180252A50 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1802548BC (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, const IUnknown *, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805EC750;
  if ( qword_1805EC750 == -1 )
  {
    GetProcFromComCtl32(&qword_1805EC750, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805EC750;
  }
  if ( v4 )
    return v4(rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
