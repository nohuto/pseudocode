/*
 * XREFs of sub_180581180 @ 0x180581180
 * Callers:
 *     sub_180581120 @ 0x180581120 (sub_180581120.c)
 *     sub_1805811EC @ 0x1805811EC (sub_1805811EC.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057ECB0 @ 0x18057ECB0 (sub_18057ECB0.c)
 *     sub_18058125C @ 0x18058125C (sub_18058125C.c)
 */

__int64 __fastcall sub_180581180(__int64 a1, _QWORD *a2)
{
  HANDLE v3; // r8
  signed __int32 v4; // eax
  signed int v5; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  unknown_libname_1(&TokenHandle);
  v4 = sub_18057ECB0(v3, &TokenHandle);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
    v5 = sub_18058125C(TokenHandle, a2);
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v5;
}
