/*
 * XREFs of sub_1803FA630 @ 0x1803FA630
 * Callers:
 *     sub_1803FA684 @ 0x1803FA684 (sub_1803FA684.c)
 *     sub_1803FA878 @ 0x1803FA878 (sub_1803FA878.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803FA580 @ 0x1803FA580 (sub_1803FA580.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_1803FA630(__int64 *a1, char a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = a3;
  v5 = (__int64 *)sub_180534DDC(v9, a1);
  LOBYTE(v6) = a2;
  LODWORD(v4) = sub_1803FA580(v6, v5, v7, v4);
  sub_180008184(a1);
  return (unsigned int)v4;
}
