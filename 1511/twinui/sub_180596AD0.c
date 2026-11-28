/*
 * XREFs of sub_180596AD0 @ 0x180596AD0
 * Callers:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 * Callees:
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 */

__int64 __fastcall sub_180596AD0(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 100;
  v3 = SHCORE_244(a1, &v5);
  if ( v3 >= 0 )
    *a2 = sub_1805970A8(v5);
  return (unsigned int)v3;
}
