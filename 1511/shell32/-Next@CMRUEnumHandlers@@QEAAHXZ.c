/*
 * XREFs of ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18000BFA4
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800381A0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800DB03C (EnumMRUListW.c)
 */

_BOOL8 __fastcall CMRUEnumHandlers::Next(CMRUEnumHandlers *this)
{
  __int64 v1; // rdx

  v1 = *((unsigned int *)this + 2);
  *((_DWORD *)this + 2) = v1 + 1;
  return (unsigned int)EnumMRUListW(*(_QWORD *)this, v1, (char *)this + 12, 260LL) != -1;
}
