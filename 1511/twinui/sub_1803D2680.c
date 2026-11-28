/*
 * XREFs of sub_1803D2680 @ 0x1803D2680
 * Callers:
 *     sub_1803D23C0 @ 0x1803D23C0 (sub_1803D23C0.c)
 * Callees:
 *     sub_1803D29B0 @ 0x1803D29B0 (sub_1803D29B0.c)
 *     sub_1803D2F10 @ 0x1803D2F10 (sub_1803D2F10.c)
 */

__int64 __fastcall sub_1803D2680(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx

  if ( (qword_18075F640 & 0x1000000000LL) != 0 )
    sub_1803D2F10(a1, &unk_18065BEA0, a2, a3, a4);
  sub_1803D29B0(a1 - 16, 3LL);
  *(_OWORD *)(a1 + 120) = *a2;
  sub_1803D29B0(a1 - 16, 3LL);
  if ( (qword_18075F640 & 0x1000000000LL) != 0 )
    sub_1803D2F10(v8, &unk_18065AA70, a2, a3, a4);
  return 2147500037LL;
}
