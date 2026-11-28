/*
 * XREFs of sub_1800406BC @ 0x1800406BC
 * Callers:
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 */

char __fastcall sub_1800406BC(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  _BYTE v6[16]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+10h] BYREF

  v11 = a1;
  sub_1801351B0(v6, a3);
  sub_180135230(v6, &v7);
  sub_180135180(v6, &v9);
  v4 = 0;
  while ( v7 != v9 || v8[1] != v10[1] )
  {
    sub_1800C3A70(&v7, &v11);
    if ( (unsigned int)sub_1800C113C(a2, v11) )
    {
      sub_180008184(&v11);
      v4 = 1;
      break;
    }
    sub_180008184(&v11);
    ++v7;
    sub_1800C3ABC(&v7);
  }
  sub_180008184(v10);
  sub_180008184(v8);
  sub_18008C238(v6);
  return v4;
}
