/*
 * XREFs of ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x180023390
 * Callers:
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180023300 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 * Callees:
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1800234E8 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIIm.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180023D44 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18002F990 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0SizeConversionViewInfo@@QEAA@XZ @ 0x18008B35C (--0SizeConversionViewInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>(
        SizeConversionViewInfo **ppvObject,
        IUnknown **arg1,
        IApplicationView **arg2,
        IImmersiveMonitor **arg3)
{
  SizeConversionViewInfo *v8; // rax
  CAppLayoutItem *v9; // rax
  IImmersiveMonitor *v10; // r9
  SizeConversionViewInfo *ptr; // rbx
  int v12; // edi
  Microsoft::WRL::ComPtr<SizeConversionViewInfo> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (SizeConversionViewInfo *)operator new(0x30uLL, &std::nothrow);
  if ( v8 )
  {
    SizeConversionViewInfo::SizeConversionViewInfo(v8);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v9);
    v10 = *arg3;
    ptr = object.ptr_;
    v12 = SizeConversionViewInfo::RuntimeClassInitialize(object.ptr_, *arg1, *arg2, v10);
    if ( v12 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *ppvObject = ptr;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(&object);
  return (unsigned int)v12;
}
