/*
 * XREFs of sub_1802F2A30 @ 0x1802F2A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1802F274C @ 0x1802F274C (sub_1802F274C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 */

__int64 __fastcall sub_1802F2A30(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 10;
  result = sub_1802F274C(&v7, &v6, v5);
  if ( (int)result >= 0 )
  {
    sub_180008134((__int64 *)(v5[0] + 40LL), a2);
    return sub_1802F30DC(a1);
  }
  return result;
}
