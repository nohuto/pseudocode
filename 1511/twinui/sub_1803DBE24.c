/*
 * XREFs of sub_1803DBE24 @ 0x1803DBE24
 * Callers:
 *     sub_1803DBBB4 @ 0x1803DBBB4 (sub_1803DBBB4.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 * Callees:
 *     sub_1803D432C @ 0x1803D432C (sub_1803D432C.c)
 */

_QWORD *__fastcall sub_1803DBE24(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  _QWORD *result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = *sub_1803D432C(&v6, **(_QWORD ***)(a1 + 272), *(_QWORD **)(a1 + 272), a3);
  result = a2;
  *a2 = v4;
  return result;
}
