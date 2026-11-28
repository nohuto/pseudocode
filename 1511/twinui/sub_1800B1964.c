/*
 * XREFs of sub_1800B1964 @ 0x1800B1964
 * Callers:
 *     sub_180128B58 @ 0x180128B58 (sub_180128B58.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113558 @ 0x180113558 (sub_180113558.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B1964(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+24h] [rbp-44h] BYREF
  int v10; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v11[0] = xmmword_180611B90;
  v11[1] = 0LL;
  v2 = sub_1800AF7EC((_QWORD *)(a1 + 32), v11, 1LL);
  v4 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 44LL, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", (unsigned int)v2);
    return v4;
  }
  else
  {
    sub_180113558(v3, L"SmallScreen", 83LL, &v10);
    *(_DWORD *)(a1 + 140) = v10;
    sub_180113558(v5, L"VerySmallScreen", 71LL, &v8);
    *(_DWORD *)(a1 + 144) = v8;
    sub_180113558(v6, L"TabletSmallScreen", 83LL, &v9);
    *(_DWORD *)(a1 + 148) = v9;
    return 0LL;
  }
}
