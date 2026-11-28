/*
 * XREFs of sub_18015A464 @ 0x18015A464
 * Callers:
 *     sub_1805AC220 @ 0x1805AC220 (sub_1805AC220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18015A464(__int64 *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v9 = 0LL;
  v7 = *(_QWORD *)(v3 + 48);
  sub_180008184(&v9);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, a2, &v9) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*a1 + 64) + 80LL))(*(_QWORD *)(*a1 + 64), v9, a3);
  sub_180008184(&v9);
  return 1LL;
}
