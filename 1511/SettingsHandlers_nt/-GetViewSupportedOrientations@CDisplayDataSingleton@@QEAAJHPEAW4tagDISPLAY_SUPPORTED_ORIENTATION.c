/*
 * XREFs of ?GetViewSupportedOrientations@CDisplayDataSingleton@@QEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800C21F4
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1D00 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C9E48 (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewSupportedOrientations(
        CDisplayDataSingleton *this,
        unsigned int a2,
        enum tagDISPLAY_SUPPORTED_ORIENTATIONS *a3,
        int *a4)
{
  return (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, enum tagDISPLAY_SUPPORTED_ORIENTATIONS *, int *))(*(_QWORD *)qword_1803A1BC8 + 280LL))(
           qword_1803A1BC8,
           a2,
           a3,
           a4);
}
