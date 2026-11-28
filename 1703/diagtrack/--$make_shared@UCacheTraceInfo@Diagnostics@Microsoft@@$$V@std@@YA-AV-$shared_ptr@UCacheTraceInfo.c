/*
 * XREFs of ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x18014546C
 * Callers:
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBUTraceMetadata@23@W4TracePriority@23@_N@Z @ 0x180145904 (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAAXAEBUWprDecodedTraceProfile@23@AEBU_GUID@@_KAEBU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180112A3C (-_Reset0@-$_Ptr_base@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXPEBVIScenarioDef@Diagno.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(_QWORD *a1)
{
  GUID *v2; // rax
  GUID *v3; // rdx

  v2 = (GUID *)operator new(0x58uLL);
  *(_DWORD *)v2->Data4 = 1;
  v3 = v2 + 1;
  *(_DWORD *)&v2->Data4[4] = 1;
  *(_QWORD *)&v2->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CacheTraceInfo>::`vftable';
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
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Reset0(a1, (__int64)v3, (__int64)v2);
  return a1;
}
