/*
 * XREFs of sub_1803D2080 @ 0x1803D2080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 *     sub_180560C7C @ 0x180560C7C (sub_180560C7C.c)
 */

__int64 __fastcall sub_1803D2080(__int64 a1, __int64 a2, int a3)
{
  if ( *(_QWORD *)(a1 + 280) && (unsigned int)sub_180560C7C(a2) && a3 == 6 )
    sub_1803D29B0(a1 - 32, 3LL);
  return 0LL;
}
