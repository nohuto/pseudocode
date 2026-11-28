/*
 * XREFs of sub_1C000B39C @ 0x1C000B39C
 * Callers:
 *     sub_1C0001150 @ 0x1C0001150 (sub_1C0001150.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C00053F0 @ 0x1C00053F0 (sub_1C00053F0.c)
 *     sub_1C000559C @ 0x1C000559C (sub_1C000559C.c)
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000AD0C @ 0x1C000AD0C (sub_1C000AD0C.c)
 *     sub_1C000B318 @ 0x1C000B318 (sub_1C000B318.c)
 *     sub_1C000B604 @ 0x1C000B604 (sub_1C000B604.c)
 *     sub_1C000BF6C @ 0x1C000BF6C (sub_1C000BF6C.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0013E90 @ 0x1C0013E90 (sub_1C0013E90.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C00202B0 @ 0x1C00202B0 (sub_1C00202B0.c)
 *     sub_1C0022DC0 @ 0x1C0022DC0 (sub_1C0022DC0.c)
 *     sub_1C0035BE0 @ 0x1C0035BE0 (sub_1C0035BE0.c)
 *     sub_1C0037230 @ 0x1C0037230 (sub_1C0037230.c)
 *     sub_1C0037C70 @ 0x1C0037C70 (sub_1C0037C70.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003C270 @ 0x1C003C270 (sub_1C003C270.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall sub_1C000B39C(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
