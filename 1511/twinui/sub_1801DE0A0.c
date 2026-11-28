/*
 * XREFs of sub_1801DE0A0 @ 0x1801DE0A0
 * Callers:
 *     sub_18015FBF0 @ 0x18015FBF0 (sub_18015FBF0.c)
 *     sub_18015FC00 @ 0x18015FC00 (sub_18015FC00.c)
 *     sub_18015FC10 @ 0x18015FC10 (sub_18015FC10.c)
 *     sub_18015FC20 @ 0x18015FC20 (sub_18015FC20.c)
 *     sub_18015FC30 @ 0x18015FC30 (sub_18015FC30.c)
 *     sub_18015FC40 @ 0x18015FC40 (sub_18015FC40.c)
 *     sub_18015FC50 @ 0x18015FC50 (sub_18015FC50.c)
 *     sub_18015FC60 @ 0x18015FC60 (sub_18015FC60.c)
 *     sub_18015FC70 @ 0x18015FC70 (sub_18015FC70.c)
 *     sub_18015FC80 @ 0x18015FC80 (sub_18015FC80.c)
 *     sub_18015FC90 @ 0x18015FC90 (sub_18015FC90.c)
 *     sub_18015FCA0 @ 0x18015FCA0 (sub_18015FCA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DE0A0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 200);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 200), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
