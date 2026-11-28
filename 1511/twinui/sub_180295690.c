/*
 * XREFs of sub_180295690 @ 0x180295690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1802939D8 @ 0x1802939D8 (sub_1802939D8.c)
 */

__int64 __fastcall sub_180295690(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int64 *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v6 = 0LL;
  sub_18010C694(&v6);
  v3 = sub_1802939D8(&v6, &v5);
  if ( v3 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v6);
    v3 = 0;
    *a2 = v6;
  }
  sub_18010C694(&v6);
  return (unsigned int)v3;
}
