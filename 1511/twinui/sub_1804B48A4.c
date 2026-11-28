/*
 * XREFs of sub_1804B48A4 @ 0x1804B48A4
 * Callers:
 *     sub_1804B49D0 @ 0x1804B49D0 (sub_1804B49D0.c)
 *     sub_1804B4D74 @ 0x1804B4D74 (sub_1804B4D74.c)
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 *     sub_1804B5150 @ 0x1804B5150 (sub_1804B5150.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 * Callees:
 *     sub_1804B48FC @ 0x1804B48FC (sub_1804B48FC.c)
 */

_QWORD *__fastcall sub_1804B48A4(_QWORD *Parameter)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  sub_1804B48FC(Parameter);
  return Parameter;
}
