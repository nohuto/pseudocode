/*
 * XREFs of sub_18013F7D8 @ 0x18013F7D8
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180052C40 @ 0x180052C40 (sub_180052C40.c)
 *     sub_180053460 @ 0x180053460 (sub_180053460.c)
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 *     sub_180159CE4 @ 0x180159CE4 (sub_180159CE4.c)
 *     sub_1801F1760 @ 0x1801F1760 (sub_1801F1760.c)
 *     sub_1801F3C50 @ 0x1801F3C50 (sub_1801F3C50.c)
 *     sub_180280100 @ 0x180280100 (sub_180280100.c)
 *     sub_180293E2C @ 0x180293E2C (sub_180293E2C.c)
 *     sub_180294550 @ 0x180294550 (sub_180294550.c)
 *     sub_1802C8CFC @ 0x1802C8CFC (sub_1802C8CFC.c)
 *     sub_1803E1138 @ 0x1803E1138 (sub_1803E1138.c)
 *     sub_18049DFE4 @ 0x18049DFE4 (sub_18049DFE4.c)
 *     sub_18049E060 @ 0x18049E060 (sub_18049E060.c)
 *     sub_1804B1430 @ 0x1804B1430 (sub_1804B1430.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CBD80 @ 0x1804CBD80 (sub_1804CBD80.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CDAF0 @ 0x1804CDAF0 (sub_1804CDAF0.c)
 *     sub_1804D4C00 @ 0x1804D4C00 (sub_1804D4C00.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 * Callees:
 *     sub_18013F820 @ 0x18013F820 (sub_18013F820.c)
 */

_QWORD *__fastcall sub_18013F7D8(_QWORD *Parameter)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  sub_18013F820(Parameter);
  return Parameter;
}
