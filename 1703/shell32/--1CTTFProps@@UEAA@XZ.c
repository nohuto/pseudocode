/*
 * XREFs of ??1CTTFProps@@UEAA@XZ @ 0x1800EBBC0
 * Callers:
 *     ??_ECTTFProps@@UEAAPEAXI@Z @ 0x1800EBB90 (--_ECTTFProps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ @ 0x1800EBA64 (-_UnMapFile@CTTFProps@@AEAAXXZ.c)
 */

void __fastcall CTTFProps::~CTTFProps(LPVOID *this)
{
  *this = &CTTFProps::`vftable';
  CTTFProps::_UnMapFile((CTTFProps *)this);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[14]);
  CoTaskMemFree(this[15]);
  CoTaskMemFree(this[17]);
  CoTaskMemFree(this[18]);
  *this = &CFontProps::`vftable';
}
