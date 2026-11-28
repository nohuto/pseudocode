/*
 * XREFs of NtfsTelemetryFillVcbMountGuid @ 0x1C00267BC
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryFillVcbMountGuid(__int64 a1)
{
  UUID v2; // xmm0
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 8881) < 0x80u )
  {
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      v3 = *(UUID *)(a1 + 7888);
      Uuid = v3;
      Uuid.Data1 = *(_DWORD *)(a1 + 8656) ^ _mm_cvtsi128_si32((__m128i)v3);
      Uuid.Data2 = *(_WORD *)(a1 + 8660) ^ v3.Data2;
    }
    v2 = Uuid;
    *(_BYTE *)(a1 + 8881) |= 0x80u;
    *(UUID *)(a1 + 8640) = v2;
  }
}
