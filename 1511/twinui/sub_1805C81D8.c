/*
 * XREFs of sub_1805C81D8 @ 0x1805C81D8
 * Callers:
 *     sub_1805C83B0 @ 0x1805C83B0 (sub_1805C83B0.c)
 * Callees:
 *     sub_1805C8280 @ 0x1805C8280 (sub_1805C8280.c)
 *     sub_1805CA030 @ 0x1805CA030 (sub_1805CA030.c)
 */

__int64 __fastcall sub_1805C81D8(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v5 = a1[1];
  if ( v5 )
  {
    v6 = sub_1805CA030(*(_QWORD *)(*a1 + 8 * v5 - 8), *a2);
    if ( v6 )
    {
      if ( v6 < 0 )
      {
        v2 = a1[1];
        return sub_1804C8FAC(a1, a2, v2);
      }
      v8 = sub_1805C8280(a1, a2, v7, &v10);
      v2 = v10;
      if ( v8 < 0 )
        return sub_1804C8FAC(a1, a2, v2);
    }
    else
    {
      v2 = a1[1] - 1LL;
    }
    while ( v2 < a1[1] && !(unsigned int)sub_1805CA030(*(_QWORD *)(*a1 + 8 * v2), *a2) )
      ++v2;
  }
  return sub_1804C8FAC(a1, a2, v2);
}
