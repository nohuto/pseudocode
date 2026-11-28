/*
 * XREFs of ImageList_CoCreateInstance @ 0x180095FF8
 * Callers:
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x180093054 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180095C6C (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     CreateSingleIconImageList @ 0x180230944 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802504D8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1802522C4 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, const IUnknown *, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805EF870;
  if ( qword_1805EF870 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF870, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))qword_1805EF870;
  }
  if ( v4 )
    return v4(rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
