/*
 * XREFs of ?GetFormatFlags@CPropertyControlBase@@UEAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180181370
 * Callers:
 *     ?GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x18017A3B0 (-GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFormatFlags(
        enum PROPDESC_FORMAT_FLAGS *this,
        enum PROPDESC_FORMAT_FLAGS *a2)
{
  *a2 = this[19];
  return 0LL;
}
