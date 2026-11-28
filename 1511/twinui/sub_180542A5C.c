/*
 * XREFs of sub_180542A5C @ 0x180542A5C
 * Callers:
 *     sub_18053E0D8 @ 0x18053E0D8 (sub_18053E0D8.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180542E10 @ 0x180542E10 (sub_180542E10.c)
 *     sub_180543028 @ 0x180543028 (sub_180543028.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_1805432C0 @ 0x1805432C0 (sub_1805432C0.c)
 *     sub_1805458C8 @ 0x1805458C8 (sub_1805458C8.c)
 */

__int64 __fastcall sub_180542A5C(PVOID pv, unsigned int a2)
{
  PVOID v4; // rcx
  PVOID *v5; // rcx
  int v6; // ebx
  int v7; // eax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x36u, (__int64)&stru_180626130, a2);
    v4 = RequestContext;
  }
  if ( a2 == 11 )
  {
    v7 = sub_180542E10(pv);
  }
  else if ( a2 == 12 )
  {
    v7 = sub_1805432C0(pv);
  }
  else if ( a2 == 14 || a2 > 0x2D && a2 <= 0x2F )
  {
    v6 = sub_1805458C8(v4, a2, &v9);
    if ( v6 < 0 )
      goto LABEL_18;
    v7 = sub_1805430C4(pv);
  }
  else
  {
    v6 = sub_1805458C8(v4, a2, &v9);
    if ( v6 < 0 )
      goto LABEL_18;
    v7 = sub_180543028(pv, v9);
  }
  v6 = v7;
  if ( v7 >= 0 )
    return (unsigned int)v6;
  v5 = (PVOID *)RequestContext;
LABEL_18:
  if ( v5 != &RequestContext && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    sub_1802235B4((__int64)v5[2], 0x37u, (__int64)&stru_180626130, v6);
  return (unsigned int)v6;
}
