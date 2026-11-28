/*
 * XREFs of sub_1803551D0 @ 0x1803551D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 */

__int64 __fastcall sub_1803551D0(__int64 a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  sub_1800B2868((__int64 *)(a1 + 8), (__int64)a2);
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &stru_1805EF3B8, &stru_1805EED90, &ppvOut) >= 0 )
    sub_1800D14D8((__int64 *)(*(_QWORD *)(a1 + 32) + 240LL), (__int64)ppvOut);
  sub_1800CA7D0((__int64 *)&ppvOut);
  return 0LL;
}
