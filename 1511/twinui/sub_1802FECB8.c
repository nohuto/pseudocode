/*
 * XREFs of sub_1802FECB8 @ 0x1802FECB8
 * Callers:
 *     sub_180300A20 @ 0x180300A20 (sub_180300A20.c)
 * Callees:
 *     sub_1802FE6F0 @ 0x1802FE6F0 (sub_1802FE6F0.c)
 */

__int64 __fastcall sub_1802FECB8(float a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  sub_1802FE6F0(&v6);
  v4 = v6;
  if ( v6 )
  {
    *(float *)(v6 + 16) = a1;
    *a2 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
