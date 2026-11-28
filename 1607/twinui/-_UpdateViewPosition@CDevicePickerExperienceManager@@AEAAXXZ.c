/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180363908
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180363110 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180363660 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180363AF4 (WPP_SF_dddd.c)
 */

void __fastcall CDevicePickerExperienceManager::_UpdateViewPosition(
        CDevicePickerExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax

  if ( *((_QWORD *)this + 12) && *((_BYTE *)this + 320) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        a2,
        a3,
        *((unsigned int *)this + 76),
        *((_DWORD *)this + 77),
        *((_DWORD *)this + 78),
        *((_DWORD *)this + 79));
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 12) + 32LL))(
           *((_QWORD *)this + 12),
           (char *)this + 304);
    if ( v4 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v4);
  }
}
