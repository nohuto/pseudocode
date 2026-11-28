/*
 * XREFs of sub_180322518 @ 0x180322518
 * Callers:
 *     sub_180321F70 @ 0x180321F70 (sub_180321F70.c)
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 */

bool __fastcall sub_180322518(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdi

  v1 = 1;
  v2 = sub_180309E24(*(_QWORD *)(a1 + 232));
  if ( v2 )
    return (unsigned int)SHCORE_130(53LL) != *(_DWORD *)(v2 + 244);
  return v1;
}
