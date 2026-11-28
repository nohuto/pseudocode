/*
 * XREFs of sub_1805AD214 @ 0x1805AD214
 * Callers:
 *     sub_1805AD440 @ 0x1805AD440 (sub_1805AD440.c)
 *     sub_1805AD6D0 @ 0x1805AD6D0 (sub_1805AD6D0.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     sub_1805B0B50 @ 0x1805B0B50 (sub_1805B0B50.c)
 */

__int64 __fastcall sub_1805AD214(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)sub_1805B0B50(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2) != 1 ? 0x8002802B : 0;
  else
    return 2147647531LL;
}
