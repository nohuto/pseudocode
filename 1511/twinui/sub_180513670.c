/*
 * XREFs of sub_180513670 @ 0x180513670
 * Callers:
 *     sub_1805129F0 @ 0x1805129F0 (sub_1805129F0.c)
 *     sub_180512A90 @ 0x180512A90 (sub_180512A90.c)
 *     sub_180512B20 @ 0x180512B20 (sub_180512B20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180512504 @ 0x180512504 (sub_180512504.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 */

__int64 __fastcall sub_180513670(__int64 a1, int *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  char v10; // bp
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // eax
  int v16; // ecx
  int v17; // r8d
  char v18; // r14
  __int64 v19; // rdi
  unsigned __int64 v20; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+38h] [rbp-60h] BYREF
  int v22; // [rsp+48h] [rbp-50h]
  _DWORD v23[6]; // [rsp+50h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  if ( (a3 & 2) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 455;
LABEL_4:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v6);
      return v7;
    }
  }
  v10 = 1;
  if ( (a3 & 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56));
    v6 = sub_180512504(a1, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 463;
      goto LABEL_4;
    }
  }
  else
  {
    v11 = a2[1];
    v12 = v11;
    v13 = *(_DWORD *)(a1 + 96);
    v14 = *(_DWORD *)(a1 + 104) - 1;
    if ( v14 < v11 )
      v12 = *(_DWORD *)(a1 + 104) - 1;
    if ( v13 <= v12 )
    {
      v13 = a2[1];
      if ( v14 < v11 )
        v13 = *(_DWORD *)(a1 + 104) - 1;
    }
    v15 = *a2;
    v16 = *(_DWORD *)(a1 + 92);
    v17 = *(_DWORD *)(a1 + 100) - 1;
    if ( v17 < *a2 )
      v15 = *(_DWORD *)(a1 + 100) - 1;
    if ( v16 <= v15 )
    {
      v16 = *a2;
      if ( v17 < *a2 )
        v16 = *(_DWORD *)(a1 + 100) - 1;
    }
    v20 = __PAIR64__(v13, v16);
    if ( (a3 & 4) != 0 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      if ( v16 == *(_DWORD *)(a1 + 132) && v13 == *(_DWORD *)(a1 + 136) )
        return 0LL;
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), v23);
    v19 = *(_QWORD *)(a1 + 56);
    v22 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806DCEA0);
    (*(void (__fastcall **)(__int64, unsigned __int64 *, __m128i *))(*(_QWORD *)v19 + 24LL))(v19, &v20, &si128);
    if ( !v18 && si128.m128i_i32[0] == v23[0] && ((si128.m128i_i32[0] - 2) & 0xFFFFFFFD) != 0 )
      v10 = 0;
    v6 = sub_180513874(
           a1,
           v23[0],
           si128.m128i_i32[0],
           (unsigned int)&v20,
           (v23[0] != si128.m128i_i32[0] ? 4 : 0) | (v10 != 0) | 2u);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 491;
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 132) = v20;
  }
  return 0LL;
}
