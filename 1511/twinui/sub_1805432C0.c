/*
 * XREFs of sub_1805432C0 @ 0x1805432C0
 * Callers:
 *     sub_18053DE68 @ 0x18053DE68 (sub_18053DE68.c)
 *     sub_180542A5C @ 0x180542A5C (sub_180542A5C.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 *     sub_18054621C @ 0x18054621C (sub_18054621C.c)
 */

__int64 __fastcall sub_1805432C0(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = sub_1805457D0(a1, &v4);
  if ( v2 < 0 )
    goto LABEL_5;
  if ( (v4 & 0x80u) != 0 )
    v2 = sub_18054621C(a1, 7LL);
  if ( v2 < 0 )
  {
LABEL_5:
    sub_18053E5E0(*(_QWORD *)(a1 + 16), 0);
    if ( v2 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x12u, (__int64)&stru_180626130, v2);
    }
  }
  return (unsigned int)v2;
}
