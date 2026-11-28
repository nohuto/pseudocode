/*
 * XREFs of ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18027249C
 * Callers:
 *     ??_EDictUdx@TaihangCore@@UEAAPEAXI@Z @ 0x180272510 (--_EDictUdx@TaihangCore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@DictUdx@TaihangCore@@UEAAXXZ @ 0x180272C70 (-Close@DictUdx@TaihangCore@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TaihangCore::DictUdx::~DictUdx(TaihangCore::DictUdx *this)
{
  *(_QWORD *)this = &TaihangCore::DictUdx::`vftable';
  TaihangCore::DictUdx::Close(this);
  *(_QWORD *)this = &TaihangCore::IDict::`vftable';
}
