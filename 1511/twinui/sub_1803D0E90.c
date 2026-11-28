/*
 * XREFs of sub_1803D0E90 @ 0x1803D0E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1803D16E8 @ 0x1803D16E8 (sub_1803D16E8.c)
 */

__int64 __fastcall sub_1803D0E90(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659250);
  *a2 = 0LL;
  v4 = sub_1800B301C(&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1803D16E8(v3, pv, a2);
    CoTaskMemFree(pv);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A950, v4);
  return (unsigned int)v4;
}
