/*
 * XREFs of sub_180376D3C @ 0x180376D3C
 * Callers:
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 */

__int64 __fastcall sub_180376D3C(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
{
  __int128 v3; // xmm0
  int v5; // eax
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  pvar.vt = 0;
  v8 = v3;
  v5 = *((_DWORD *)a2 + 4);
  a3->QuadPart = 0LL;
  v9 = v5;
  v6 = sub_18004D9F0(a1, (__int64)&v8, &pvar);
  if ( v6 >= 0 )
  {
    if ( pvar.vt == 21 )
      *a3 = pvar.hVal;
    else
      v6 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
