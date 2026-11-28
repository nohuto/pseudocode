/*
 * XREFs of sub_180159630 @ 0x180159630
 * Callers:
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18008E7A0 @ 0x18008E7A0 (sub_18008E7A0.c)
 * Callees:
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180159630(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  _DWORD *v7; // rcx
  int v8; // r13d
  int v9; // r14d
  int v10; // r14d
  unsigned __int64 v11; // rcx
  int v12; // rax^4
  int v13; // r12d
  __int64 *v14; // rsi
  __int64 *v15; // rbp
  signed int v16; // eax
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * a3) + 88LL))(
                   *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * a3),
                   &v18);
  v8 = *v7 + (v7[2] - *v7) / 2;
  v9 = v7[1] + (v7[3] - v7[1]) / 2;
  v18 = *(_OWORD *)(a1 + 792);
  if ( a4 == 1 )
  {
    v10 = v9 - *(_DWORD *)(a1 + 768);
    v11 = DWORD1(v18);
    if ( v10 < SDWORD1(v18) )
    {
      v12 = HIDWORD(v18);
LABEL_6:
      v10 += v12 - v11;
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 768) + v9;
    v11 = HIDWORD(*((_QWORD *)&v18 + 1));
    if ( v10 >= SHIDWORD(v18) )
    {
      v12 = DWORD1(v18);
      goto LABEL_6;
    }
  }
  *a2 = 0LL;
  v13 = 0x7FFFFFFF;
  v14 = *(__int64 **)(a1 + 8);
  v15 = &v14[*(_QWORD *)(a1 + 16)];
  while ( v14 != v15 )
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v14 + 88LL))(*v14, &v18);
    if ( v10 >= SDWORD1(v18) && v10 <= SHIDWORD(v18) )
    {
      v16 = abs32(v18 + (DWORD2(v18) - (int)v18) / 2 - v8);
      if ( v16 < v13 )
      {
        v13 = v16;
        sub_180090544(a2, v14);
      }
    }
    ++v14;
  }
  return a2;
}
