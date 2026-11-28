/*
 * XREFs of sub_1800B4A30 @ 0x1800B4A30
 * Callers:
 *     sub_1800B4450 @ 0x1800B4450 (sub_1800B4450.c)
 *     sub_1800B4770 @ 0x1800B4770 (sub_1800B4770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B4A30(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int *a7)
{
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // eax

  v8 = 23;
  *a7 = 0;
  if ( *(_BYTE *)(a1 + 104) )
    v8 = 27;
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = 0;
    if ( *(_BYTE *)(a1 + 112) )
    {
      if ( v8 + 5 < v8 + 1 )
      {
        v9 = -1;
        v10 = -2147024362;
      }
      else
      {
        v9 = v8 + 5;
      }
    }
    v11 = 0;
    if ( v10 >= 0 )
      v11 = v9;
    *a7 = v11;
  }
  return (unsigned int)v10;
}
