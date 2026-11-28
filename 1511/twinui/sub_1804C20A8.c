/*
 * XREFs of sub_1804C20A8 @ 0x1804C20A8
 * Callers:
 *     sub_1804BFD84 @ 0x1804BFD84 (sub_1804BFD84.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1804C1E60 @ 0x1804C1E60 (sub_1804C1E60.c)
 */

__int64 __fastcall sub_1804C20A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rcx

  if ( *(_QWORD *)(a1 + 56) != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 68));
    v8 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = a2;
    if ( v8 )
      sub_1804C1E60(v8);
  }
  sub_1800B2868((__int64 *)(a1 + 64), a3);
  sub_180008134((__int64 *)(a1 + 80), a4);
  *(_DWORD *)(a1 + 88) = a5;
  return 0LL;
}
