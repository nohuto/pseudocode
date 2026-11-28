/*
 * XREFs of ?_GetLegacyViewMonitors@CDisplayData@@AEAAHH_N@Z @ 0x1800D9094
 * Callers:
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D90E4 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_GetLegacyViewMonitors(HDPA *this, int a2)
{
  PVOID Ptr; // rdi

  Ptr = g_pfn_DPA_GetPtr(this[19], a2);
  return (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, 1LL);
}
