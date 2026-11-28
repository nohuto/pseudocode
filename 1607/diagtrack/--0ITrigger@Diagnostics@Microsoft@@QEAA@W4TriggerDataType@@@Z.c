/*
 * XREFs of ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x18002ABEC
 * Callers:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180023AE8 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180024684 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::ITrigger(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 37) &= ~1u;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITrigger::`vftable';
  *(_BYTE *)(a1 + 36) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 136) = 7LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 176) = 7LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_WORD *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 200) &= 0xFCu;
  *(_BYTE *)(a1 + 200) |= 4u;
  *(_WORD *)(a1 + 216) = -1;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 208) = 0xBFF0000000000000uLL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 15LL;
  *(_BYTE *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  QueryPerformanceCounter((LARGE_INTEGER *)(a1 + 224));
  return a1;
}
