/*
 * XREFs of sub_180136058 @ 0x180136058
 * Callers:
 *     sub_180135DDC @ 0x180135DDC (sub_180135DDC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180136058(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = sub_180114274(a1 + 80);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 57;
  }
  else
  {
    v6[0] = stru_18060AFD0;
    v6[1] = 0LL;
    v2 = sub_1800AF7EC((_QWORD *)(a1 + 16), v6, 1LL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v5 = 60;
    }
    else
    {
      v2 = sub_1800CF1A0(a1 + 144);
      v3 = v2;
      if ( v2 >= 0 )
        return 0LL;
      v5 = 64;
    }
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp", v2);
  return v3;
}
