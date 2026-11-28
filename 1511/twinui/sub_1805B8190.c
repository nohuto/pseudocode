/*
 * XREFs of sub_1805B8190 @ 0x1805B8190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805B7EB8 @ 0x1805B7EB8 (sub_1805B7EB8.c)
 */

__int64 __fastcall sub_1805B8190(__int64 a1, __int64 a2)
{
  __int64 *v2; // r12
  __int64 v3; // r13
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r9
  unsigned int *v14; // rax
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 136);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 304LL))(*(_QWORD *)(a1 + 136));
  LOBYTE(a2) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 528LL))(*(_QWORD *)(a1 + 72), a2);
  if ( (int)result >= 0 )
  {
    sub_1805B7EB8(a1 + 656);
    v15 = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    sub_180311CE4(a1 + 480);
    sub_1800CE5C0(v2, v3);
    v7 = *(_QWORD *)(a1 + 72);
    v8 = *v2;
    v9 = *(_QWORD *)*v2;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, &v15);
    v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 112LL))(v7, &v16);
    (*(void (__fastcall **)(__int64, __int64, __int64))(v9 + 592))(v8, v11, v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 600LL))(*v2);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 256LL))(*(_QWORD *)(a1 + 64), v3);
    sub_1800CE5C0((__int64 *)(a1 + 704), v3);
    v12 = *v2;
    *(_OWORD *)(a1 + 232) = 0u;
    *(_QWORD *)(a1 + 248) = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
    LOBYTE(v13) = 1;
    v14 = (unsigned int *)(*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 160LL))(
                            v12,
                            &v15,
                            0LL,
                            v13,
                            0LL,
                            0LL,
                            0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 336LL))(*(_QWORD *)(a1 + 72), *v14);
  }
  return result;
}
