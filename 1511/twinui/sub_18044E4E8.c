/*
 * XREFs of sub_18044E4E8 @ 0x18044E4E8
 * Callers:
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DCB0 @ 0x18044DCB0 (sub_18044DCB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044E4E8(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 96);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
