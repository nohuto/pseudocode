/*
 * XREFs of EndsWith @ 0x18003EA30
 * Callers:
 *     ?OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x18003D6D0 (-OnScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

bool __fastcall EndsWith(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char v3; // bl
  unsigned __int64 v4; // rax

  v2 = a1[1];
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  if ( v2 > v4 )
    return memcmp_0((const void *)(*a1 + 2 * (v2 - v4)), *(const void **)a2, 2 * v4) == 0;
  return v3;
}
