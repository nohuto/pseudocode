/*
 * XREFs of sub_180512504 @ 0x180512504
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 *     sub_180513670 @ 0x180513670 (sub_180513670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 *     sub_1805177F8 @ 0x1805177F8 (sub_1805177F8.c)
 */

__int64 __fastcall sub_180512504(__int64 a1, int *a2)
{
  int v2; // r9d
  int v4; // ecx
  int v5; // r9d
  int v6; // eax
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  __int64 v16; // rdi
  _DWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_DWORD *)(a1 + 104);
  v4 = a2[1];
  v5 = v2 - 1;
  v6 = v4;
  v8 = *(_DWORD *)(a1 + 96);
  if ( v5 < v4 )
    v6 = v5;
  if ( v8 <= v6 )
  {
    v8 = a2[1];
    if ( v5 < v4 )
      v8 = v5;
  }
  v9 = *a2;
  v10 = *(_DWORD *)(a1 + 92);
  v11 = *(_DWORD *)(a1 + 100) - 1;
  if ( v11 < v9 )
    v9 = *(_DWORD *)(a1 + 100) - 1;
  if ( v10 <= v9 )
  {
    v10 = *a2;
    if ( v11 < *a2 )
      v10 = *(_DWORD *)(a1 + 100) - 1;
  }
  v18[0] = v10;
  v18[1] = v8;
  sub_180008184((__int64 *)(a1 + 56));
  v13 = sub_1805177F8(*(_QWORD *)(a1 + 64), v12, a1 + 56);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 445;
LABEL_15:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v13);
    return v14;
  }
  v16 = *(_QWORD *)(a1 + 56);
  v20 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806DCEA0);
  (*(void (__fastcall **)(__int64, _DWORD *, __m128i *))(*(_QWORD *)v16 + 24LL))(v16, v18, &si128);
  v13 = sub_180513874(a1, si128.m128i_i32[0], si128.m128i_i32[0], (unsigned int)v18, 3);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 448;
    goto LABEL_15;
  }
  return v14;
}
