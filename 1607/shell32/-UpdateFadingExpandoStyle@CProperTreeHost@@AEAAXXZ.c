/*
 * XREFs of ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180112044
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180112280 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x18042D1B0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180058F24 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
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
