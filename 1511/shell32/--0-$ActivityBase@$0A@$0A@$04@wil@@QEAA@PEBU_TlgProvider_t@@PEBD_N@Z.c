/*
 * XREFs of ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AA7E8
 * Callers:
 *     ??$?0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180122274 (--$-0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801231D8 (--$-0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18015C1E0 (--$-0$$$V@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??$?0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18015C4A0 (--$-0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18058E90C (--$-0$$$V@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@TileRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18058E9CC (--$-0$$$V@TileRetrieve@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        __int64 a3)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<0,0,5>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 104),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_QWORD *)a1 + 12) = a2;
  *((_DWORD *)a1 + 26) = 0;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_BYTE *)a1 + 128) = 0;
  *((_QWORD *)a1 + 14) = a3;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 34) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 144, 0, 0x90uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 39) = 0LL;
  return result;
}
