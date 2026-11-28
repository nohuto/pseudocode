/*
 * XREFs of sub_18055E2C8 @ 0x18055E2C8
 * Callers:
 *     sub_18055E35C @ 0x18055E35C (sub_18055E35C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1805482D8 @ 0x1805482D8 (sub_1805482D8.c)
 *     sub_18055E28C @ 0x18055E28C (sub_18055E28C.c)
 */

__int64 __fastcall sub_18055E2C8(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int i; // edi
  _WORD *v6; // rbx
  _WORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 144);
  v3 = 0;
  for ( i = v2; a2 > i; i *= 4 )
    ;
  if ( i != v2 )
  {
    v3 = sub_1805482D8(a1, 64, i, &v8);
    if ( v3 >= 0 )
    {
      v6 = v8;
      v3 = sub_18004C07C(v8, i, *(_QWORD *)(a1 + 136));
      sub_18055E28C((_WORD *)a1);
      *(_DWORD *)(a1 + 144) = i;
      *(_QWORD *)(a1 + 136) = v6;
    }
  }
  return (unsigned int)v3;
}
