/*
 * XREFs of sub_18020B8E0 @ 0x18020B8E0
 * Callers:
 *     sub_18015AAD0 @ 0x18015AAD0 (sub_18015AAD0.c)
 *     sub_18015AAE0 @ 0x18015AAE0 (sub_18015AAE0.c)
 *     sub_18015C920 @ 0x18015C920 (sub_18015C920.c)
 *     sub_18015C960 @ 0x18015C960 (sub_18015C960.c)
 *     sub_18015C970 @ 0x18015C970 (sub_18015C970.c)
 *     sub_18015C980 @ 0x18015C980 (sub_18015C980.c)
 *     sub_18015C990 @ 0x18015C990 (sub_18015C990.c)
 *     sub_18015C9A0 @ 0x18015C9A0 (sub_18015C9A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020B8E0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
