/*
 * XREFs of sub_18027F7E4 @ 0x18027F7E4
 * Callers:
 *     sub_18027E480 @ 0x18027E480 (sub_18027E480.c)
 *     sub_18027F1B0 @ 0x18027F1B0 (sub_18027F1B0.c)
 * Callees:
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

__int64 __fastcall sub_18027F7E4(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx

  result = (unsigned int)(*(_DWORD *)(a1 + 240) - 1);
  for ( i = (int)result; i >= 0; result = sub_18027F110(a1 + 112, *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8 * i--)) )
    ;
  return result;
}
