/*
 * XREFs of ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x18026E71C
 * Callers:
 *     ??$?0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026D79C (--$-0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026D85C (--$-0$$$V@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@TileRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026D91C (--$-0$$$V@TileRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??$?0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026D9DC (--$-0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026DA9C (--$-0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026DB5C (--$-0$$$V@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180270A18 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<TileDataLayerItemWrappersTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)TileDataLayerItemWrappersLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
