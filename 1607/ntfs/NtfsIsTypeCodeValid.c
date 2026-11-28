/*
 * XREFs of NtfsIsTypeCodeValid @ 0x1C0041C64
 * Callers:
 *     NtfsVerifyAttributeRecord @ 0x1C01C3158 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsTypeCodeValid(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 >> 4;
  return (a2 >> 4) - 1 <= 0x10 && 16 * v2 == a2 && *(_DWORD *)(160LL * (v2 - 1) + *(_QWORD *)(a1 + 4664) + 128) == a2;
}
