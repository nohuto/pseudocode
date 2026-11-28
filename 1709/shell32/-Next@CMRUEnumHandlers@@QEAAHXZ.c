/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180242AD0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1802427A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800F78BC (EnumMRUListW.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (__int64)this + 12, 0x104u) != -1;
}
