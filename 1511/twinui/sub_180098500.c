/*
 * XREFs of sub_180098500 @ 0x180098500
 * Callers:
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 *     sub_1800B36CC @ 0x1800B36CC (sub_1800B36CC.c)
 *     sub_18015FCB0 @ 0x18015FCB0 (sub_18015FCB0.c)
 *     sub_18015FCC0 @ 0x18015FCC0 (sub_18015FCC0.c)
 *     sub_18015FCD0 @ 0x18015FCD0 (sub_18015FCD0.c)
 *     sub_18015FCE0 @ 0x18015FCE0 (sub_18015FCE0.c)
 *     sub_18015FCF0 @ 0x18015FCF0 (sub_18015FCF0.c)
 *     sub_18015FD00 @ 0x18015FD00 (sub_18015FD00.c)
 *     sub_18015FD10 @ 0x18015FD10 (sub_18015FD10.c)
 *     sub_18015FD20 @ 0x18015FD20 (sub_18015FD20.c)
 *     sub_18015FD30 @ 0x18015FD30 (sub_18015FD30.c)
 *     sub_18015FD40 @ 0x18015FD40 (sub_18015FD40.c)
 *     sub_18015FD50 @ 0x18015FD50 (sub_18015FD50.c)
 *     sub_18015FD60 @ 0x18015FD60 (sub_18015FD60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180098500(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 200);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 200), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
