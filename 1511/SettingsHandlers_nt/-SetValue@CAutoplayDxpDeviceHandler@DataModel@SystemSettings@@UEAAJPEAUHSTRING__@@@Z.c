/*
 * XREFs of ?SetValue@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180045A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetValue(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        HSTRING a2)
{
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAutoplayDxpDeviceHandler *, HSTRING))(*(_QWORD *)this + 280LL))(
           this,
           a2);
}
