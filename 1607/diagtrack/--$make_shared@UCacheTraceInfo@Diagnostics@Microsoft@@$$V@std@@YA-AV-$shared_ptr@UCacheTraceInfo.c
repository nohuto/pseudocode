/*
 * XREFs of ??$make_shared@UCacheTraceInfo@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@XZ @ 0x1800F11F8
 * Callers:
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N3W4TracePriority@23@@Z @ 0x1800F152C (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CacheTraceInfo,>(_QWORD *a1)
{
  GUID *v2; // rax
  GUID *v3; // rdx

  v2 = (GUID *)operator new(0x60uLL);
  *(_DWORD *)v2->Data4 = 1;
  v3 = v2 + 1;
  *(_DWORD *)&v2->Data4[4] = 1;
  *(_QWORD *)&v2->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CacheTraceInfo>::`vftable';
  if ( v2 != (GUID *)-16LL )
  {
    *(_QWORD *)&v2[2].Data1 = 0LL;
    *(_WORD *)v2[2].Data4 = 0;
    *v3 = GUID_NULL;
    *(_QWORD *)&v2[3].Data1 = 0LL;
    *(_DWORD *)v2[3].Data4 = 0;
    *(_QWORD *)v2[5].Data4 = 7LL;
    *(_QWORD *)&v2[5].Data1 = 0LL;
    LOWORD(v2[4].Data1) = 0;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)v3, (__int64)v2);
  return a1;
}
