/*
 * XREFs of ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x180130C48
 * Callers:
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x18012EA30 (-ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplic.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0SizeConversionViewInfo@@QEAA@XZ @ 0x18012DDBC (--0SizeConversionViewInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18012E0C4 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIIm.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801301C0 (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>(
        SizeConversionViewInfo **a1,
        struct IUnknown **a2,
        __int64 (__fastcall ****a3)(__int64 a1, const GUID *a2, CWinRTApplicationView **a3),
        struct IImmersiveMonitor **a4)
{
  SizeConversionViewInfo *v8; // rax
  SizeConversionViewInfo *v9; // rax
  struct IImmersiveMonitor *v10; // r9
  SizeConversionViewInfo *v11; // rbx
  int v12; // edi
  SizeConversionViewInfo *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v8 = (SizeConversionViewInfo *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = SizeConversionViewInfo::SizeConversionViewInfo(v8);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v14, (__int64)v9);
    v10 = *a4;
    v11 = v14;
    v12 = SizeConversionViewInfo::RuntimeClassInitialize(v14, *a2, *a3, v10);
    if ( v12 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Windows::Internal::ComTaskPool::TaskData ***)&v14);
  return (unsigned int)v12;
}
