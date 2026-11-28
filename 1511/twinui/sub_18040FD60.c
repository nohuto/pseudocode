/*
 * XREFs of sub_18040FD60 @ 0x18040FD60
 * Callers:
 *     sub_18040F68C @ 0x18040F68C (sub_18040F68C.c)
 *     sub_18040FDCC @ 0x18040FDCC (sub_18040FDCC.c)
 *     sub_1804119E0 @ 0x1804119E0 (sub_1804119E0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FD60(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18040F138(a1);
}
