/*
 * XREFs of sub_1805CBC0C @ 0x1805CBC0C
 * Callers:
 *     sub_1805CB2A8 @ 0x1805CB2A8 (sub_1805CB2A8.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1805CB590 @ 0x1805CB590 (sub_1805CB590.c)
 *     sub_1805CB5DC @ 0x1805CB5DC (sub_1805CB5DC.c)
 *     sub_1805CB820 @ 0x1805CB820 (sub_1805CB820.c)
 *     sub_1805CB9B8 @ 0x1805CB9B8 (sub_1805CB9B8.c)
 */

void __fastcall sub_1805CBC0C(__int64 a1, IUnknown *a2, volatile signed __int32 *a3)
{
  if ( (int)sub_1800B7950((__int64 *)(a1 + 8), (__int64)&iid, (__int64)a2, 2) >= 0 )
  {
    sub_1805CB5DC(a1, a2, a3);
    if ( *(_DWORD *)(a1 + 16) )
    {
      sub_1805CB820(a1);
      if ( *(_QWORD *)(a1 + 96) )
        sub_1805CB9B8(a1);
      sub_1805CB590(a1);
    }
  }
}
