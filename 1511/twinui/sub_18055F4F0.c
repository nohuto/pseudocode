/*
 * XREFs of sub_18055F4F0 @ 0x18055F4F0
 * Callers:
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_180566BA0 @ 0x180566BA0 (sub_180566BA0.c)
 *     sub_180566C84 @ 0x180566C84 (sub_180566C84.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 */

__int64 __fastcall sub_18055F4F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  unsigned int v12; // [rsp+60h] [rbp-68h] BYREF
  int v13; // [rsp+64h] [rbp-64h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v15[24]; // [rsp+80h] [rbp-48h] BYREF

  *a5 = 0;
  v8 = sub_180566BA0(a2, v15, &v12, &pvar);
  if ( v8 >= 0 )
  {
    v9 = sub_180566C84(a2, &v13);
    v10 = v13;
    if ( v9 < 0 )
      v10 = 0;
    v8 = sub_180567F9C(a4, &pvar, a3, v12, v15, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
