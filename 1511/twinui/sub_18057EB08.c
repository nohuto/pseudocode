/*
 * XREFs of sub_18057EB08 @ 0x18057EB08
 * Callers:
 *     sub_180209CAC @ 0x180209CAC (sub_180209CAC.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 *     sub_18049D940 @ 0x18049D940 (sub_18049D940.c)
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057ECB0 @ 0x18057ECB0 (sub_18057ECB0.c)
 */

__int64 __fastcall sub_18057EB08(__int64 a1, bool *a2)
{
  HANDLE v3; // r8
  int v4; // eax
  int v5; // ebx
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  DWORD ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  unknown_libname_1(&TokenHandle);
  v4 = sub_18057ECB0(v3, &TokenHandle);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      v5 = 0;
LABEL_7:
      *a2 = TokenInformation != 0;
      goto LABEL_8;
    }
    v5 = sub_1800B1F90();
    if ( v5 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v5;
}
