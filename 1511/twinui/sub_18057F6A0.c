/*
 * XREFs of sub_18057F6A0 @ 0x18057F6A0
 * Callers:
 *     sub_18057F630 @ 0x18057F630 (sub_18057F630.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057ECB0 @ 0x18057ECB0 (sub_18057ECB0.c)
 *     sub_18057F70C @ 0x18057F70C (sub_18057F70C.c)
 */

__int64 __fastcall sub_18057F6A0(__int64 a1, _QWORD *a2)
{
  HANDLE v2; // r8
  signed __int32 v3; // eax
  signed int v4; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  unknown_libname_1(&TokenHandle);
  v3 = sub_18057ECB0(v2, &TokenHandle);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
    v4 = sub_18057F70C(TokenHandle);
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v4;
}
