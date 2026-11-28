/*
 * XREFs of sub_18030E480 @ 0x18030E480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180321F70 @ 0x180321F70 (sub_180321F70.c)
 */

bool __fastcall sub_18030E480(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) + 660LL) )
    return (unsigned __int8)sub_180321F70(
                              *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8),
                              *(_QWORD *)(a1 + 240)) == 0;
  return v1;
}
