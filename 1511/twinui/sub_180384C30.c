/*
 * XREFs of sub_180384C30 @ 0x180384C30
 * Callers:
 *     sub_180385D20 @ 0x180385D20 (sub_180385D20.c)
 *     sub_180385DA0 @ 0x180385DA0 (sub_180385DA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180384ADC @ 0x180384ADC (sub_180384ADC.c)
 */

__int64 __fastcall sub_180384C30(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx

  result = sub_180008184((__int64 *)(a1 + 192));
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 112) &= 0xFFFFFF85;
  v3 = *(__int64 **)(a1 + 296);
  if ( v3 )
    result = (__int64)sub_180384ADC(v3);
  *(_QWORD *)(a1 + 296) = 0LL;
  return result;
}
