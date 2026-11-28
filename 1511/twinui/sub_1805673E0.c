/*
 * XREFs of sub_1805673E0 @ 0x1805673E0
 * Callers:
 *     sub_1805671E0 @ 0x1805671E0 (sub_1805671E0.c)
 *     sub_1805674C0 @ 0x1805674C0 (sub_1805674C0.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1805675EC @ 0x1805675EC (sub_1805675EC.c)
 */

__int64 __fastcall sub_1805673E0(__int64 a1, const PROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  _DWORD *v8; // rax
  const PROPVARIANT *v9; // rax

  v6 = sub_1805675EC();
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = *(_DWORD **)(a1 + 56);
      if ( v8 )
        LODWORD(v8) = *v8;
      if ( v7 >= (int)v8 )
        break;
      v9 = (const PROPVARIANT *)sub_180144320(*(_QWORD *)(a1 + 56), v7);
      if ( !PropVariantCompareEx(a2, v9, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( a3 )
          *a3 = v7;
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
