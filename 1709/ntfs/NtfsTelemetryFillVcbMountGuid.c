/*
 * XREFs of NtfsTelemetryFillVcbMountGuid @ 0x1C0029E64
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFillVcbMountGuid(__int64 a1)
{
  UUID v2; // xmm0
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  if ( *(char *)(a1 + 8817) >= 0 )
  {
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      v3 = *(UUID *)(a1 + 7824);
      Uuid = v3;
      Uuid.Data1 = *(_DWORD *)(a1 + 8592) ^ _mm_cvtsi128_si32((__m128i)v3);
      Uuid.Data2 = *(_WORD *)(a1 + 8596) ^ v3.Data2;
    }
    v2 = Uuid;
    *(_BYTE *)(a1 + 8817) |= 0x80u;
    *(UUID *)(a1 + 8576) = v2;
  }
}
