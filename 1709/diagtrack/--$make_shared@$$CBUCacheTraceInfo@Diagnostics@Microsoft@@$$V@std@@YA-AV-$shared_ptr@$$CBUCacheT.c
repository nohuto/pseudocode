/*
 * XREFs of ??$make_shared@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18010ABE4
 * Callers:
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18010943C (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18010B304 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4Tra.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo const,>(_QWORD *a1)
{
  GUID *v2; // rax
  GUID *v3; // rdx

  v2 = (GUID *)operator new(0x58uLL);
  *(_DWORD *)v2->Data4 = 1;
  v3 = v2 + 1;
  *(_DWORD *)&v2->Data4[4] = 1;
  *(_QWORD *)&v2->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CacheTraceInfo const>::`vftable';
  if ( v2 != (GUID *)-16LL )
  {
    LOWORD(v2[2].Data1) = 0;
    BYTE2(v2[2].Data1) = 0;
    *v3 = GUID_NULL;
    *(_QWORD *)v2[2].Data4 = 0LL;
    v2[3].Data1 = 0;
    *(_QWORD *)v2[3].Data4 = 0LL;
    *(_QWORD *)&v2[4].Data1 = 0LL;
    *(_QWORD *)v2[4].Data4 = 0LL;
    LOBYTE(v2[5].Data1) = 0;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v3);
  return a1;
}
