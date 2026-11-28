/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800ADDD4
 * Callers:
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800ADD18 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 * Callees:
 *     ??0CVirtualDesktopCollection@@QEAA@XZ @ 0x1800214B8 (--0CVirtualDesktopCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x180021844 (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180021C90 (-InternalRelease@-$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopCollection,CVirtualDesktopCollection,IVirtualDesktopFactory * &,IVirtualDesktopPersistence * &,bool &>(
        CVirtualDesktopCollection **result,
        IVirtualDesktopFactory **<args_0>,
        IVirtualDesktopPersistence **<args_1>,
        bool *<args_2>)
{
  CVirtualDesktopCollection *v8; // rax
  CVirtualDesktopCollection *v9; // rax
  CVirtualDesktopCollection *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection> object; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  CVirtualDesktopCollection *v15; // [rsp+30h] [rbp-28h]

  v14 = -2LL;
  *result = 0LL;
  v8 = (CVirtualDesktopCollection *)operator new(0x50uLL, &std::nothrow);
  object.ptr_ = v8;
  if ( v8 )
  {
    v15 = v8;
    CVirtualDesktopCollection::CVirtualDesktopCollection(v8);
    v10 = v9;
    object.ptr_ = v9;
    v11 = CVirtualDesktopCollection::RuntimeClassInitialize(v9, *<args_0>, *<args_1>, *<args_2>);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement(&v10->refcount_);
      *result = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
