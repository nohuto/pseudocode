/*
 * XREFs of ?SetFormatFlags@CRatingsControl@@UEAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800D3A10
 * Callers:
 *     ?SetFormatFlags@CRatingsControl@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180119960 (-SetFormatFlags@CRatingsControl@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetFormatFlags(CRatingsControl *this, enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 48) = a2;
  return 0LL;
}
