/*
 * XREFs of sub_1805B86E0 @ 0x1805B86E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B7EB8 @ 0x1805B7EB8 (sub_1805B7EB8.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B86E0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 *v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  *(_BYTE *)(a1 + 680) = 1;
  sub_1805B7EB8(a1 + 656);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 72) + 168LL))(*(_QWORD *)(a1 + 72), 8LL, 8LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 72) + 64LL))(
    *(_QWORD *)(a1 + 72),
    1LL,
    0LL,
    &v11);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 544LL))(*(_QWORD *)(a1 + 72));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 624LL))(*(_QWORD *)(a1 + 136), a2);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(__int64 **)(a1 + 136);
  v6 = *v5;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 120LL))(v4, &v12);
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 112LL))(v4, &v13);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v6 + 592))(v5, v8, v7);
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 528LL))(*(_QWORD *)(a1 + 72), v9);
  LODWORD(v4) = sub_1805BAD80(a1 - 8, 0LL);
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72), &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 168LL))(*(_QWORD *)(a1 + 72), 0LL, 8LL);
  result = (unsigned int)v4;
  *(_BYTE *)(a1 + 680) = 0;
  return result;
}
