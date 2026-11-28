/*
 * XREFs of sub_18039DBDC @ 0x18039DBDC
 * Callers:
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_18057D174 @ 0x18057D174 (sub_18057D174.c)
 */

bool __fastcall sub_18039DBDC(__int64 a1, _DWORD *a2)
{
  bool v3; // bl
  __int64 v4; // rcx
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rcx
  __int128 v10; // [rsp+38h] [rbp-79h] BYREF
  int v11; // [rsp+48h] [rbp-69h]
  int v12; // [rsp+50h] [rbp-61h]
  int v13; // [rsp+54h] [rbp-5Dh]
  __int64 v14; // [rsp+58h] [rbp-59h]
  __int64 v15; // [rsp+60h] [rbp-51h]
  _BYTE v16[56]; // [rsp+68h] [rbp-49h] BYREF
  char v17; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v18; // [rsp+E8h] [rbp+37h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 776);
  if ( v4 )
  {
    v11 = 0;
    v13 = 0xFFFFFF;
    v14 = 0xFFFFFFLL;
    v10 = 0LL;
    v12 = 100;
    v15 = 0LL;
    if ( (int)sub_1803AAE18(v4, &v10) >= 0 && (int)sub_1803A1E88(v6, *(_QWORD *)(a1 + 776), &v10, v16) >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 440);
      v18 = 0LL;
      sub_18057D174(v8, a1, v7, (unsigned int)&v17, (__int64)&v18);
      if ( (int)v18 >= *a2 )
        v3 = SDWORD2(v18) <= a2[2];
    }
    sub_18039A90C((LPVOID *)&v10);
  }
  return v3;
}
