/*
 * XREFs of sub_1805B7920 @ 0x1805B7920
 * Callers:
 *     sub_1805B8F10 @ 0x1805B8F10 (sub_1805B8F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B7920(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v4; // r14
  char v5; // si
  unsigned int v6; // eax
  __int64 *v7; // rdi
  unsigned int v8; // ebp
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v4 = *(_BYTE *)(a1 + 244);
  *(_BYTE *)(a1 + 244) = a2;
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 168LL))(v2, 8LL, 8LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
    *(_QWORD *)(a1 + 56),
    1LL,
    0LL,
    &v11);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 376LL))(*(_QWORD *)(a1 + 120));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 648LL))(*(_QWORD *)(a1 + 120), 0LL);
  v6 = sub_1805BAD80(a1 - 24, 0LL);
  v7 = *(__int64 **)(a1 + 120);
  v8 = v6;
  v9 = *v7;
  LOBYTE(v9) = v5;
  (*(void (__fastcall **)(__int64 *, __int64))(*v7 + 648))(v7, v9);
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(*(_QWORD *)(a1 + 56), 0LL, 8LL);
  result = v8;
  *(_BYTE *)(a1 + 244) = v4;
  return result;
}
