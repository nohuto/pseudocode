/*
 * XREFs of sub_180567370 @ 0x180567370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1805675EC @ 0x1805675EC (sub_1805675EC.c)
 */

__int64 __fastcall sub_180567370(__int64 a1, int a2, PROPVARIANT *a3)
{
  int v6; // ebx
  const PROPVARIANT *v7; // rax

  v6 = sub_1805675EC();
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = (const PROPVARIANT *)sub_180144320(*(_QWORD *)(a1 + 56), a2);
    if ( v7 )
      return (unsigned int)PropVariantCopy(a3, v7);
  }
  return (unsigned int)v6;
}
