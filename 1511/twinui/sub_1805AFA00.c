/*
 * XREFs of sub_1805AFA00 @ 0x1805AFA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_1805B023C @ 0x1805B023C (sub_1805B023C.c)
 */

__int64 __fastcall sub_1805AFA00(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a1 + 88;
  result = sub_1803245B4(a1 + 88);
  if ( (int)result >= 0 )
  {
    v4 = sub_180341664(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 4), &v5);
    return (unsigned int)sub_1805B023C(v2, v4) == 0 ? 0x8002802B : 0;
  }
  return result;
}
