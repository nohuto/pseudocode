/*
 * XREFs of ??$MakeAndInitialize@VAppSwitchOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSwitchOperation@@@Z @ 0x180021774
 * Callers:
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18002180C (-AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppSwitchOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180020B64 (-InternalRelease@-$ComPtr@VAppSwitchOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AppSwitchOperation@@QEAA@XZ @ 0x1800210A4 (--0AppSwitchOperation@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppSwitchOperation,AppSwitchOperation>(
        AppSwitchOperation **a1)
{
  AppSwitchOperation *v2; // rax
  AppSwitchOperation *v3; // rbx
  int inited; // edi
  AppSwitchOperation *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (AppSwitchOperation *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = AppSwitchOperation::AppSwitchOperation(v2);
    v6 = v3;
    inited = CObjectWithThreadUseDetection::InitApartmentId((AppSwitchOperation *)((char *)v3 + 176));
    if ( inited >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(AppSwitchOperation *))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::ComPtr<AppSwitchOperation>::InternalRelease((__int64 *)&v6);
  return (unsigned int)inited;
}
