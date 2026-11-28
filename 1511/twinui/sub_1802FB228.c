/*
 * XREFs of sub_1802FB228 @ 0x1802FB228
 * Callers:
 *     sub_1802F68C0 @ 0x1802F68C0 (sub_1802F68C0.c)
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1802FB228(__int64 *a1)
{
  if ( a1 )
  {
    sub_180008184(a1 + 1);
    sub_180008184(a1);
    operator delete(a1);
  }
}
