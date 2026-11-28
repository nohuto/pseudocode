/*
 * XREFs of sub_1801FB4E0 @ 0x1801FB4E0
 * Callers:
 *     sub_18015AC00 @ 0x18015AC00 (sub_18015AC00.c)
 *     sub_18015E880 @ 0x18015E880 (sub_18015E880.c)
 *     sub_1801615C0 @ 0x1801615C0 (sub_1801615C0.c)
 *     sub_1801615D0 @ 0x1801615D0 (sub_1801615D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FB4E0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 48);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
