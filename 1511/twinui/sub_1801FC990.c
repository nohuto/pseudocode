/*
 * XREFs of sub_1801FC990 @ 0x1801FC990
 * Callers:
 *     sub_1801FCAE0 @ 0x1801FCAE0 (sub_1801FCAE0.c)
 *     sub_1801FF270 @ 0x1801FF270 (sub_1801FF270.c)
 *     sub_1802000C4 @ 0x1802000C4 (sub_1802000C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 */

__int64 __fastcall sub_1801FC990(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1801FC5F0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
