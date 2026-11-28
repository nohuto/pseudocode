/*
 * XREFs of sub_1805671E0 @ 0x1805671E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1805673E0 @ 0x1805673E0 (sub_1805673E0.c)
 *     sub_18056DD40 @ 0x18056DD40 (sub_18056DD40.c)
 */

__int64 __fastcall sub_1805671E0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  PROPVARIANT *v5; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = sub_1805673E0(a1, a2, &v7);
  if ( !v4 )
  {
    v4 = -2147467259;
    v5 = (PROPVARIANT *)sub_180144320(*(_QWORD *)(a1 + 56), v7);
    if ( !v5 )
      return v4;
    PropVariantClear(v5);
    if ( !(unsigned int)sub_18056DD40(*(_QWORD *)(a1 + 56), v7) )
      return v4;
    *(_BYTE *)(a1 + 64) = 1;
    v4 = 0;
  }
  if ( v4 != 1 )
    return v4;
  return v3;
}
