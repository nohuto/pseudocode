/*
 * XREFs of sub_180552F64 @ 0x180552F64
 * Callers:
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 *     sub_180377E70 @ 0x180377E70 (sub_180377E70.c)
 *     sub_1803A8420 @ 0x1803A8420 (sub_1803A8420.c)
 *     sub_1803B8DF0 @ 0x1803B8DF0 (sub_1803B8DF0.c)
 *     sub_180553600 @ 0x180553600 (sub_180553600.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180553088 @ 0x180553088 (sub_180553088.c)
 */

__int64 __fastcall sub_180552F64(HDC hdc, LONG *a2, unsigned int a3, char a4)
{
  unsigned int v8; // r15d
  unsigned int v9; // eax
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  _DWORD pMesh[2]; // [rsp+30h] [rbp-30h] BYREF
  _TRIVERTEX pVertex; // [rsp+38h] [rbp-28h] BYREF
  LONG v15; // [rsp+48h] [rbp-18h]
  LONG v16; // [rsp+4Ch] [rbp-14h]
  __int16 v17; // [rsp+50h] [rbp-10h]
  __int16 v18; // [rsp+52h] [rbp-Eh]
  __int16 v19; // [rsp+54h] [rbp-Ch]
  __int16 v20; // [rsp+56h] [rbp-Ah]

  v8 = 0;
  v9 = sub_180553088(a3);
  v10 = v9;
  pVertex.x = *a2;
  pVertex.y = a2[1];
  v11 = a3;
  if ( a4 )
    v11 = v9;
  pVertex.Alpha = -256;
  pVertex.Red = (unsigned __int8)v11 << 8;
  pVertex.Blue = BYTE2(v11) << 8;
  if ( a4 )
    v10 = a3;
  v15 = a2[2];
  v16 = a2[3];
  v20 = -256;
  v17 = (unsigned __int8)v10 << 8;
  v19 = BYTE2(v10) << 8;
  pVertex.Green = v11 & 0xFF00;
  v18 = v10 & 0xFF00;
  pMesh[1] = 1;
  pMesh[0] = 0;
  if ( !GdiGradientFill(hdc, &pVertex, 2u, pMesh, 1u, 0) )
    return (unsigned int)-2147467259;
  return v8;
}
