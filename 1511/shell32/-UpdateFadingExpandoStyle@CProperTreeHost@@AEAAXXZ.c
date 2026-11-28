/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800A2B20
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A26D0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1804117F0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180061DAC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  char v2; // al

  v2 = SHIsFileExplorerInTabletMode();
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 176LL))(
    *((_QWORD *)this + 51),
    0x200000LL,
    v2 == 0 ? 0x200000 : 0);
}
