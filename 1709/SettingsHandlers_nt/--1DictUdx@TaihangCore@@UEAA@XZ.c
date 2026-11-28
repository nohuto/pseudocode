/*
 * XREFs of ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18022DC70
 * Callers:
 *     ??_EDictUdx@TaihangCore@@UEAAPEAXI@Z @ 0x18022DCE0 (--_EDictUdx@TaihangCore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18022E3DC (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TaihangCore::DictUdx::~DictUdx(TaihangCore::DictUdx *this)
{
  *(_QWORD *)this = &TaihangCore::DictUdx::`vftable';
  TaihangCore::DictUdx::CleanUp(this);
  *(_QWORD *)this = &TaihangCore::IDict::`vftable';
}
