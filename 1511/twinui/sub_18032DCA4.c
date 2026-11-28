/*
 * XREFs of sub_18032DCA4 @ 0x18032DCA4
 * Callers:
 *     sub_18032F59C @ 0x18032F59C (sub_18032F59C.c)
 * Callees:
 *     sub_180333B2C @ 0x180333B2C (sub_180333B2C.c)
 */

__int64 __fastcall sub_18032DCA4(_QWORD ***a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)***a1;
  *v3 += sub_180333B2C(*a3);
  return 1LL;
}
