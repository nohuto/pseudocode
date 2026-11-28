/*
 * XREFs of sub_1C0035B70 @ 0x1C0035B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001AAA4 @ 0x1C001AAA4 (sub_1C001AAA4.c)
 */

ULONG_PTR __fastcall sub_1C0035B70(ULONG_PTR a1, _DWORD *a2)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp+8h] BYREF

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  sub_1C001A938(&BugCheckParameter2, *(_QWORD *)(a1 + 48), a2);
  v4 = BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    sub_1C001AAA4(v4, 2);
  }
  return v4;
}
