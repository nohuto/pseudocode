/*
 * XREFs of sub_18027DAD4 @ 0x18027DAD4
 * Callers:
 *     sub_18027C3A0 @ 0x18027C3A0 (sub_18027C3A0.c)
 *     sub_18027C500 @ 0x18027C500 (sub_18027C500.c)
 * Callees:
 *     sub_18027BC18 @ 0x18027BC18 (sub_18027BC18.c)
 *     sub_18027D9CC @ 0x18027D9CC (sub_18027D9CC.c)
 */

void __fastcall sub_18027DAD4(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( a2 >= v2 || *a1 > a2 )
  {
    if ( v2 == a1[2] )
      sub_18027D9CC(a1);
    v6 = a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = a2 - *a1;
    if ( v2 == a1[2] )
      sub_18027D9CC(a1);
    v6 = a1[1];
    if ( v6 )
    {
      v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_10:
      sub_18027BC18(v6, v3);
    }
  }
  a1[1] += 32LL;
}
