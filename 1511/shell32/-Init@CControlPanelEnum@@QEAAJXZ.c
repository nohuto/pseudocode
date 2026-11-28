/*
 * XREFs of ?Init@CControlPanelEnum@@QEAAJXZ @ 0x18006141C
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1800611A4 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x180061240 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x180061558 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18006179C (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 */

int __fastcall CControlPanelEnum::Init(CControlPanelEnum *this)
{
  HDPA v2; // rax
  int result; // eax

  v2 = g_pfn_DPA_Create(32);
  *((_QWORD *)this + 21) = v2;
  if ( !v2 )
    return -2147024882;
  if ( !(unsigned int)CPLD_GetModules((CControlPanelEnum *)((char *)this + 80)) )
    return -2147467259;
  result = CPLD_GetRegModules(0, (CControlPanelEnum *)((char *)this + 80));
  if ( result >= 0 && (*((_DWORD *)this + 5) & 0x2000) == 0 )
    return CControlPanelEnum::_UpdateWowCache(this);
  return result;
}
