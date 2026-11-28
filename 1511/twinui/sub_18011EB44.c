/*
 * XREFs of sub_18011EB44 @ 0x18011EB44
 * Callers:
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 * Callees:
 *     sub_18011E9E0 @ 0x18011E9E0 (sub_18011E9E0.c)
 */

__int64 __fastcall sub_18011EB44(_QWORD *a1, _QWORD *a2, IMalloc *a3)
{
  int v4; // r9d
  __int64 v5; // rdx
  _QWORD *v7; // r8

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3] || (v4 = sub_18011E9E0((__int64)a1, v5 + 1, a3), v4 >= 0) )
  {
    v7 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != a2 )
      {
        *v7 = *a2;
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)v4;
}
