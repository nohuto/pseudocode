/*
 * XREFs of sub_180549BCC @ 0x180549BCC
 * Callers:
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180427A2C @ 0x180427A2C (sub_180427A2C.c)
 */

__int64 __fastcall sub_180549BCC(
        LPCWSTR pszSrc,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        __int64 *a7,
        unsigned __int64 *a8)
{
  __int64 v8; // rbx
  __int64 v10; // rdi
  int v11; // esi
  unsigned __int64 v12; // rcx
  UINT v13; // eax
  unsigned __int64 v15; // [rsp+30h] [rbp-258h] BYREF
  __int64 v16; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v10 = a3;
  v16 = a3;
  v11 = -2147024774;
  v15 = a4;
  v12 = a4;
  *a7 = a3;
  *a8 = a4;
  if ( a5 )
  {
    if ( a4 < 2 )
      v12 = 0LL;
    else
      v12 = a4 - 2;
  }
  if ( v12 )
  {
    v13 = 260;
    if ( v12 > 0x104 )
      v12 = 260LL;
    if ( v12 < 0x104 )
      v13 = v12;
    if ( PathCompactPathExW(pszOut, pszSrc, v13, 0) )
    {
      if ( !a5 )
        return (unsigned int)sub_180427A2C(v10, v8, pszOut, a7, a8);
      v11 = sub_180427A2C(v10, v8, L"; ", &v16, &v15);
      if ( v11 >= 0 )
      {
        v10 = v16;
        v8 = v15;
        return (unsigned int)sub_180427A2C(v10, v8, pszOut, a7, a8);
      }
    }
  }
  return (unsigned int)v11;
}
