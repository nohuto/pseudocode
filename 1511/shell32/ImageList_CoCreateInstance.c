/*
 * XREFs of ImageList_CoCreateInstance @ 0x1800BE59C
 * Callers:
 *     CreateIconFromBitmap @ 0x1800259D8 (CreateIconFromBitmap.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800BE094 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18027858C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSingleIconImageList @ 0x18027D0F4 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18029CDBC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18029F14C (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  LPWSTR v4; // rbx

  v4 = qword_180707D88;
  if ( qword_180707D88 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180707D88, "ImageList_CoCreateInstance");
    v4 = qword_180707D88;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))v4)(
             rclsid,
             punkOuter,
             riid,
             ppv);
  else
    return -2147467259;
}
