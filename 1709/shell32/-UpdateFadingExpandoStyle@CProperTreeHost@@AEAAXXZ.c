/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18006D1B4
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18006B0FC (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x1803A2100 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180087FA4 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 */

void __fastcall CProperTreeHost::UpdateFadingExpandoStyle(CProperTreeHost *this)
{
  bool v2; // al

  v2 = SHIsFileExplorerInTabletMode();
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 176LL))(
    *((_QWORD *)this + 51),
    0x200000LL,
    !v2 ? 0x200000 : 0);
}
