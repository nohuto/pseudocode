/*
 * XREFs of sub_18054E628 @ 0x18054E628
 * Callers:
 *     sub_180285DE0 @ 0x180285DE0 (sub_180285DE0.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     sub_18053E7D8 @ 0x18053E7D8 (sub_18053E7D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18054E500 @ 0x18054E500 (sub_18054E500.c)
 *     sub_18055318C @ 0x18055318C (sub_18055318C.c)
 */

__int64 __fastcall sub_18054E628(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v8 = xmmword_18063A4E0;
  sub_180008184(&v9);
  v6 = sub_18054E500(a1, &v8, a2, &v9);
  if ( v6 >= 0 )
    v6 = sub_18055318C(v9, a3);
  sub_180008184(&v9);
  return (unsigned int)v6;
}
