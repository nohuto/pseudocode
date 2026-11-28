/*
 * XREFs of sub_1801E8910 @ 0x1801E8910
 * Callers:
 *     sub_1801E78DC @ 0x1801E78DC (sub_1801E78DC.c)
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 *     sub_1801E87D0 @ 0x1801E87D0 (sub_1801E87D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E8910(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 120);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 120), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
