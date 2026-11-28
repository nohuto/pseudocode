/*
 * XREFs of sub_180321F70 @ 0x180321F70
 * Callers:
 *     sub_18030E480 @ 0x18030E480 (sub_18030E480.c)
 * Callees:
 *     sub_180322388 @ 0x180322388 (sub_180322388.c)
 *     sub_180322518 @ 0x180322518 (sub_180322518.c)
 */

char __fastcall sub_180321F70(__int64 a1, __int64 a2)
{
  char v3; // bl
  int v4; // ecx

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 204);
  if ( !v4 )
    return sub_180322518(a1);
  if ( v4 == 1 && ((unsigned __int8)sub_180322518(a1) || (unsigned __int8)sub_180322388(a1, a2)) )
    return 1;
  return v3;
}
