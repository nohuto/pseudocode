/*
 * XREFs of sub_180252404 @ 0x180252404
 * Callers:
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_1802B2750 @ 0x1802B2750 (sub_1802B2750.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 *     sub_1802528A4 @ 0x1802528A4 (sub_1802528A4.c)
 */

__int64 __fastcall sub_180252404(_QWORD *a1, __int128 *a2, _BYTE *a3)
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
  *a3 = 0;
  v9 = v5;
  v6 = sub_18004D9F0(a1, (__int64)&v8, &pvar);
  if ( v6 >= 0 )
    v6 = sub_1802528A4(&pvar, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
