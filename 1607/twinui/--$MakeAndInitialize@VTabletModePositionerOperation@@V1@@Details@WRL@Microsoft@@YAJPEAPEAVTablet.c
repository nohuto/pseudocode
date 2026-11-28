/*
 * XREFs of ??$MakeAndInitialize@VTabletModePositionerOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModePositionerOperation@@@Z @ 0x180021EE4
 * Callers:
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180022024 (-TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VTabletModePositionerOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800209C4 (-InternalRelease@-$ComPtr@VTabletModePositionerOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TabletModePositionerOperation@@QEAA@XZ @ 0x180021B5C (--0TabletModePositionerOperation@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModePositionerOperation,TabletModePositionerOperation>(
        TabletModePositionerOperation **a1)
{
  TabletModePositionerOperation *v2; // rax
  TabletModePositionerOperation *v3; // rbx
  int inited; // edi
  TabletModePositionerOperation *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (TabletModePositionerOperation *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TabletModePositionerOperation::TabletModePositionerOperation(v2);
    v6 = v3;
    inited = CObjectWithThreadUseDetection::InitApartmentId((TabletModePositionerOperation *)((char *)v3 + 176));
    if ( inited >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(TabletModePositionerOperation *))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::ComPtr<TabletModePositionerOperation>::InternalRelease((__int64 *)&v6);
  return (unsigned int)inited;
}
