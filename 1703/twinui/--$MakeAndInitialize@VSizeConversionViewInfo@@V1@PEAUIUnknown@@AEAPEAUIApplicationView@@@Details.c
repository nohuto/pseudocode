/*
 * XREFs of ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@@Z @ 0x1804135A0
 * Callers:
 *     ?ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z @ 0x180413A90 (-ConvertForView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180023D44 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18002F990 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0SizeConversionViewInfo@@QEAA@XZ @ 0x18008B35C (--0SizeConversionViewInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x180414144 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &>(
        SizeConversionViewInfo **ppvObject,
        IUnknown **arg1,
        IApplicationView **arg2)
{
  SizeConversionViewInfo *v6; // rax
  int v7; // edi
  CAppLayoutItem *v8; // rax
  IApplicationView *v9; // r8
  SizeConversionViewInfo *ptr; // rbx
  Microsoft::WRL::ComPtr<SizeConversionViewInfo> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<SizeConversionViewInfo> allocator; // [rsp+58h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (SizeConversionViewInfo *)operator new(0x30uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    SizeConversionViewInfo::SizeConversionViewInfo(v6);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v8);
    allocator.buffer_ = 0LL;
    v9 = *arg2;
    ptr = object.ptr_;
    v7 = SizeConversionViewInfo::RuntimeClassInitialize(object.ptr_, *arg1, v9);
    if ( v7 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *ppvObject = ptr;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&object);
  return (unsigned int)v7;
}
