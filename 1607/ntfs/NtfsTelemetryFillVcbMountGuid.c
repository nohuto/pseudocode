/*
 * XREFs of NtfsTelemetryFillVcbMountGuid @ 0x1C0027054
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryFillVcbMountGuid(__int64 a1)
{
  NTSTATUS v1; // eax
  UUID v3; // xmm0
  UUID v4; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  LOBYTE(v1) = *(_BYTE *)(a1 + 8873);
  if ( (v1 & 0x80u) == 0 )
  {
    v1 = ExUuidCreate(&Uuid);
    if ( v1 < 0 )
    {
      v4 = *(UUID *)(a1 + 7824);
      Uuid = v4;
      Uuid.Data1 = *(_DWORD *)(a1 + 8648) ^ _mm_cvtsi128_si32((__m128i)v4);
      LOWORD(v1) = *(_WORD *)(a1 + 8652);
      Uuid.Data2 = v1 ^ v4.Data2;
    }
    v3 = Uuid;
    *(_BYTE *)(a1 + 8873) |= 0x80u;
    *(UUID *)(a1 + 8632) = v3;
  }
  return v1;
}
