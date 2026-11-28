/*
 * XREFs of sub_1803DD328 @ 0x1803DD328
 * Callers:
 *     sub_1803DB4E0 @ 0x1803DB4E0 (sub_1803DB4E0.c)
 * Callees:
 *     sub_1803D4470 @ 0x1803D4470 (sub_1803D4470.c)
 */

__int64 *__fastcall sub_1803DD328(__int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rbx
  __int64 v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  if ( (__int64 *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **a1;
      v5 = v4 == v3;
      result = (__int64 *)sub_1803D4470(a1, (__int64)v6, (_QWORD *)(v4 + 16), v4);
    }
    while ( !v5 );
  }
  return result;
}
