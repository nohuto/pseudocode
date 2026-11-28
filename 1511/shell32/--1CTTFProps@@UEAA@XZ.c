/*
 * XREFs of ??1CTTFProps@@UEAA@XZ @ 0x1801326A8
 * Callers:
 *     ??_ECTTFProps@@UEAAPEAXI@Z @ 0x180132670 (--_ECTTFProps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ @ 0x180132538 (-_UnMapFile@CTTFProps@@AEAAXXZ.c)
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
