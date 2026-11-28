/*
 * XREFs of sub_18029D594 @ 0x18029D594
 * Callers:
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029ACFC @ 0x18029ACFC (sub_18029ACFC.c)
 *     sub_18029B9C8 @ 0x18029B9C8 (sub_18029B9C8.c)
 *     sub_18029C1B8 @ 0x18029C1B8 (sub_18029C1B8.c)
 *     sub_1802A0DEC @ 0x1802A0DEC (sub_1802A0DEC.c)
 */

__int64 __fastcall sub_18029D594(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v7; // ebx
  int *v8; // rdi
  int v9; // r15d
  int v10; // r11d
  int v11; // r8d
  __int64 v12; // r10
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // r10
  _BYTE v18[4]; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+188h] [rbp+80h] BYREF
  __m128i si128; // [rsp+18Ch] [rbp+84h]
  _BYTE v23[32]; // [rsp+1A0h] [rbp+98h] BYREF
  int *v24; // [rsp+1C0h] [rbp+B8h]
  __int64 v25; // [rsp+1C8h] [rbp+C0h]
  _UNKNOWN *retaddr; // [rsp+200h] [rbp+F8h]

  v19 = a2;
  sub_18029B9C8(v20, a2);
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 380) )
  {
    sub_18029ACFC((__int64)v20);
    v8 = &v21;
    v9 = *(_DWORD *)(a1 + 352);
    v10 = 0;
    v11 = v19;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806DCF00);
    v21 = v9;
    v18[0] = 0;
    while ( 1 )
    {
      if ( !v10 || *v8 != v9 )
      {
        sub_1802A0DEC(a1, *v8, v11, a3, a4, (__int64)v18);
        if ( v18[0] )
          break;
      }
      ++v10;
      ++v8;
      if ( (unsigned __int64)v10 >= 5 )
      {
        v7 = -2147467259;
        sub_1800E45D0(
          (int)retaddr,
          841,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          -2147467259);
        goto LABEL_12;
      }
    }
    v12 = v20[6];
    *(_DWORD *)(a1 + 352) = *(&v21 + v10);
    v13 = *(_DWORD **)(v12 + 40);
    if ( *v13 > 5u && sub_18010E4F4((__int64)v13, 0x200000000000LL) )
    {
      v19 = v15;
      v24 = &v19;
      v25 = 4LL;
      sub_1800AEDB0(v14, byte_180646708, (const GUID *)(v16 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v23);
    }
    sub_1800A3830((__int64)v20, 0);
  }
LABEL_12:
  sub_18029C1B8(v20);
  return v7;
}
