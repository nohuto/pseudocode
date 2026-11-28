/*
 * XREFs of sub_1805C508C @ 0x1805C508C
 * Callers:
 *     sub_1805B8C90 @ 0x1805B8C90 (sub_1805B8C90.c)
 *     sub_1805C1E60 @ 0x1805C1E60 (sub_1805C1E60.c)
 *     sub_1805C2E20 @ 0x1805C2E20 (sub_1805C2E20.c)
 * Callees:
 *     sub_1805C4FB8 @ 0x1805C4FB8 (sub_1805C4FB8.c)
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 *     sub_1805C50E0 @ 0x1805C50E0 (sub_1805C50E0.c)
 */

_QWORD *__fastcall sub_1805C508C(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v5; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  sub_1805C50E0(a1, a2, a3);
  if ( *(_DWORD *)a2 > (int)sub_1805C4FB8(a1) )
  {
    v5 = sub_1805C4FB8(a1);
    *a2 = *(_QWORD *)sub_1805C5058(a1, &v7, v5);
  }
  return a2;
}
