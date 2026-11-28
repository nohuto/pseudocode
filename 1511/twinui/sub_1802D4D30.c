/*
 * XREFs of sub_1802D4D30 @ 0x1802D4D30
 * Callers:
 *     sub_1802D43F4 @ 0x1802D43F4 (sub_1802D43F4.c)
 *     sub_1802D4830 @ 0x1802D4830 (sub_1802D4830.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

__int64 __fastcall sub_1802D4D30(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v8; // rsi
  HRESULT v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // rax
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  WCHAR pszOutBuf[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  pszSource = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&pszSource);
  v8 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  v9 = sub_180571C30(a1, 0LL, a3, 2LL);
  if ( v9 >= 0 )
  {
    v9 = SHLoadIndirectString(pszSource, pszOutBuf, 0x824u, 0LL);
    if ( v9 >= 0 )
    {
      if ( a2 )
      {
        v10 = BrandingFormatString(pszOutBuf);
        *a4 = v10;
        if ( v10 )
          v9 = 0;
        else
          v9 = sub_1800B1F90();
      }
      else
      {
        do
          ++v8;
        while ( pszOutBuf[v8] );
        v11 = v8 + 1;
        *a4 = 0LL;
        if ( v8 + 1 >= v8 && (*a4 = 0LL, is_mul_ok(v11, 2uLL)) )
        {
          v12 = (char *)GlobalAlloc(0, 2 * v11);
          *a4 = v12;
          if ( v12 )
          {
            v9 = 0;
            sub_1800B3FF0(v12, v8 + 1, pszOutBuf, v8);
          }
          else
          {
            v9 = -2147024882;
          }
        }
        else
        {
          v9 = -2147024362;
        }
      }
    }
  }
  sub_1800C57DC((__int64)&pszSource);
  return (unsigned int)v9;
}
