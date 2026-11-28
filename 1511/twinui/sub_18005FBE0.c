/*
 * XREFs of sub_18005FBE0 @ 0x18005FBE0
 * Callers:
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_18005F99C @ 0x18005F99C (sub_18005F99C.c)
 *     sub_18005FDD0 @ 0x18005FDD0 (sub_18005FDD0.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005FBE0(__int64 a1)
{
  __int64 v1; // rdi
  LONG v3; // edx
  void (__fastcall *v4)(__int64, tagRECT *, _QWORD, _QWORD); // rsi
  void (__fastcall *v5)(__int64); // rsi
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, _DWORD *); // rsi
  __int64 result; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, tagRECT *); // rdi
  void (__fastcall *v14)(__int64, tagRECT *); // rsi
  tagRECT v15; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v16[4]; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v17; // [rsp+40h] [rbp-30h] BYREF
  __m128i v18; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 52);
    v15.left = *(_DWORD *)(a1 + 48);
    v15.right = v15.left + 1;
    v15.top = v3;
    v15.bottom = v3 + 1;
    v4 = *(void (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v4 == (char *)sub_18007A000 )
      sub_18007A000(v1, &v15, 0LL, 0LL);
    else
      v4(v1, &v15, 0LL, 0LL);
  }
  v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 208) + 48LL);
  if ( (char *)v5 == (char *)sub_18005FDD0 )
    sub_18005FDD0(a1 + 208);
  else
    v5(a1 + 208);
  v6 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v16[0] = 0;
  v16[1] = 0;
  v8 = *(_QWORD *)(a1 + 272);
  v16[2] = v6;
  v16[3] = v7;
  if ( v8 )
  {
    v9 = *(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 104LL);
    if ( (char *)v9 == (char *)sub_18006B340 )
      sub_18006B340(v8, v16);
    else
      v9(v8, v16);
  }
  result = (__int64)sub_18005F99C(a1, (tagRECT *)&v18, v16);
  v11 = *(_QWORD *)(a1 + 264);
  v17 = (tagRECT)v18;
  if ( v11 )
  {
    v15 = (tagRECT)v18;
    v15.top = _mm_srli_si128(v18, 8).m128i_i32[1] - *(_DWORD *)(a1 + 356);
    v14 = *(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v11 + 104LL);
    if ( (char *)v14 == (char *)sub_18006B340 )
      sub_18006B340(v11, &v15);
    else
      v14(v11, &v15);
    result = (unsigned int)(v15.top - *(_DWORD *)(a1 + 360));
    v17.bottom = v15.top - *(_DWORD *)(a1 + 360);
  }
  v12 = *(_QWORD *)(a1 + 256);
  if ( v12 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v12 + 104LL);
    if ( (char *)v13 == (char *)sub_18006B340 )
      return sub_18006B340(v12, &v17);
    else
      return v13(v12, &v17);
  }
  return result;
}
