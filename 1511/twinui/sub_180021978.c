/*
 * XREFs of sub_180021978 @ 0x180021978
 * Callers:
 *     sub_1800218D0 @ 0x1800218D0 (sub_1800218D0.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 __fastcall sub_180021978(__int64 a1, int a2, HANDLE *a3)
{
  int v5; // edx
  HANDLE v6; // r9
  int v7; // ebx
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  unknown_libname_1(&TokenHandle);
  if ( OpenProcessToken(v6, v5 | 0xE, &TokenHandle) || (v7 = sub_1800B1F90(), v7 >= 0) )
  {
    if ( DuplicateTokenEx(TokenHandle, a2 | 0xC, 0LL, SecurityImpersonation, TokenImpersonation, a3) )
      v7 = 0;
    else
      v7 = sub_1800B1F90();
  }
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v7;
}
