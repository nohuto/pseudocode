/*
 * XREFs of sub_180128C0C @ 0x180128C0C
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180128C0C(_QWORD *a1)
{
  __int64 v2; // rax

  v2 = sub_18014B670(0x28uLL);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 8) = 1;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = off_180611BA0;
    if ( v2 != -16 )
    {
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_QWORD *)(v2 + 24) = 0LL;
      *(_QWORD *)(v2 + 32) = 0LL;
    }
  }
  a1[1] = v2;
  *a1 = v2 + 16;
  return a1;
}
