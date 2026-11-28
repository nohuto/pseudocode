/*
 * XREFs of sub_18020EF84 @ 0x18020EF84
 * Callers:
 *     sub_180569C1C @ 0x180569C1C (sub_180569C1C.c)
 *     sub_180597D40 @ 0x180597D40 (sub_180597D40.c)
 * Callees:
 *     sub_180207C7C @ 0x180207C7C (sub_180207C7C.c)
 */

__int64 __fastcall sub_18020EF84(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  sub_180207C7C(&v5);
  if ( v5 )
    *a2 = v5;
  else
    return (unsigned int)-2147024882;
  return v2;
}
