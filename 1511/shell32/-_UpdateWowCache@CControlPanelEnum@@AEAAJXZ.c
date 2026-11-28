/*
 * XREFs of ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x180061240
 * Callers:
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x18006141C (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014EBE4 (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x180061558 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelEnum::_UpdateWowCache(CControlPanelEnum *this)
{
  HRESULT RegModules; // esi
  LPVOID v4; // [rsp+30h] [rbp-28h] BYREF

  RegModules = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v4);
  if ( RegModules >= 0 )
  {
    RegModules = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)this + 5));
    if ( RegModules >= 0 )
    {
      RegModules = CPLD_GetRegModules(1, (CControlPanelEnum *)((char *)this + 120));
      *((_BYTE *)this + 164) = RegModules >= 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)RegModules;
}
