/*
 * XREFs of sub_180485870 @ 0x180485870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180479C14 @ 0x180479C14 (sub_180479C14.c)
 */

__int64 __fastcall sub_180485870(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1;
  v3[1] = &v5;
  return sub_180479C14((__int64)a1, v3, &v4);
}
