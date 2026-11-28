/*
 * XREFs of sub_1800902C0 @ 0x1800902C0
 * Callers:
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_1800902C0(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 544);
  return result;
}
