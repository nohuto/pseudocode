/*
 * XREFs of sub_180413270 @ 0x180413270
 * Callers:
 *     sub_1801FD620 @ 0x1801FD620 (sub_1801FD620.c)
 *     sub_1801FD670 @ 0x1801FD670 (sub_1801FD670.c)
 *     sub_1801FD6B0 @ 0x1801FD6B0 (sub_1801FD6B0.c)
 *     sub_1801FD6F0 @ 0x1801FD6F0 (sub_1801FD6F0.c)
 *     sub_1801FE3A0 @ 0x1801FE3A0 (sub_1801FE3A0.c)
 *     sub_1801FE460 @ 0x1801FE460 (sub_1801FE460.c)
 *     sub_1801FE520 @ 0x1801FE520 (sub_1801FE520.c)
 *     sub_1803CDCB0 @ 0x1803CDCB0 (sub_1803CDCB0.c)
 *     sub_1803CDE30 @ 0x1803CDE30 (sub_1803CDE30.c)
 *     sub_1803D0B40 @ 0x1803D0B40 (sub_1803D0B40.c)
 *     sub_1803D0CF0 @ 0x1803D0CF0 (sub_1803D0CF0.c)
 *     sub_180419170 @ 0x180419170 (sub_180419170.c)
 *     sub_1804191B0 @ 0x1804191B0 (sub_1804191B0.c)
 *     sub_1804191F0 @ 0x1804191F0 (sub_1804191F0.c)
 *     sub_180419230 @ 0x180419230 (sub_180419230.c)
 *     sub_180419270 @ 0x180419270 (sub_180419270.c)
 *     sub_1804192B0 @ 0x1804192B0 (sub_1804192B0.c)
 *     sub_18041CC10 @ 0x18041CC10 (sub_18041CC10.c)
 *     sub_18041CD00 @ 0x18041CD00 (sub_18041CD00.c)
 *     sub_18041CDC0 @ 0x18041CDC0 (sub_18041CDC0.c)
 *     sub_18041CE80 @ 0x18041CE80 (sub_18041CE80.c)
 *     sub_18041CF40 @ 0x18041CF40 (sub_18041CF40.c)
 *     sub_18041D000 @ 0x18041D000 (sub_18041D000.c)
 *     sub_18041D0C0 @ 0x18041D0C0 (sub_18041D0C0.c)
 *     sub_180465B50 @ 0x180465B50 (sub_180465B50.c)
 *     sub_180466460 @ 0x180466460 (sub_180466460.c)
 *     sub_180500D10 @ 0x180500D10 (sub_180500D10.c)
 *     sub_180501730 @ 0x180501730 (sub_180501730.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180413270(__int64 a1)
{
  signed __int32 v1; // ecx
  signed __int32 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 40);
  v3 = -2;
  _InterlockedCompareExchange(&v3, v1, -2);
  if ( v3 != 4 )
    return 0LL;
  RoOriginateError(2147483662LL, 0LL);
  return 2147483662LL;
}
