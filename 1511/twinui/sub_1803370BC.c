/*
 * XREFs of sub_1803370BC @ 0x1803370BC
 * Callers:
 *     sub_1803283C4 @ 0x1803283C4 (sub_1803283C4.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1803370BC(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_DWORD *)(a1 + 240) != -1 )
  {
    result = sub_1802EE768(a1 + 216, a1 + 240, &v4);
    if ( (int)result >= 0 )
      *a2 = v4;
  }
  return result;
}
