/*
 * XREFs of sub_1801E2C00 @ 0x1801E2C00
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1801278BC @ 0x1801278BC (sub_1801278BC.c)
 *     sub_1801E2CB4 @ 0x1801E2CB4 (sub_1801E2CB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1801E2C00(__int64 *a1)
{
  _OWORD v3[2]; // [rsp+28h] [rbp-20h] BYREF

  sub_180008184(a1);
  v3[0] = 0LL;
  sub_1801278BC(v3);
  sub_1801E2CB4(a1 + 1, v3);
  if ( *((_QWORD *)&v3[0] + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v3[0] + 1));
  return a1;
}
