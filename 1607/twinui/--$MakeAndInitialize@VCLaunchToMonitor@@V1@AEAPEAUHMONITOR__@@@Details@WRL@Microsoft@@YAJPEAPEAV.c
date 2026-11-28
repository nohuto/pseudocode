/*
 * XREFs of ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x1800382A0
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@@012@AEAPEAUHMONITOR__@@@Z @ 0x18003826C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV-$ComP.c)
 * Callees:
 *     ??0CLaunchToMonitor@@QEAA@XZ @ 0x180038494 (--0CLaunchToMonitor@@QEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A328C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
        CLaunchToMonitor **a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  CLaunchToMonitor *v5; // rax
  CLaunchToMonitor *v6; // rax
  __int64 v7; // rbp
  CLaunchToMonitor *v8; // rdi
  CWRLObjectWithGITSite *v9; // rcx
  int (*v10)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  CLaunchToMonitor *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v5 = (CLaunchToMonitor *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CLaunchToMonitor::CLaunchToMonitor(v5);
    v7 = *a2;
    v8 = v6;
    v12 = v6;
    v9 = (CLaunchToMonitor *)((char *)v6 + 16);
    v10 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*((_QWORD *)v6 + 2) + 24LL);
    if ( v10 == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v9, 0LL);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, _QWORD))v10)(v9, 0LL);
    *((_QWORD *)v8 + 7) = v7;
    (*(void (__fastcall **)(CLaunchToMonitor *))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&v12);
  return v2;
}
