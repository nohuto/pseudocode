/*
 * XREFs of ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C20B0
 * Callers:
 *     ?GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800BFF80 (-GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 *     ?GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C11D0 (-GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3CB0 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewCount(CDisplayDataSingleton *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 31);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*((_QWORD *)this + 31));
  return result;
}
