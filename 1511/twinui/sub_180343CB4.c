/*
 * XREFs of sub_180343CB4 @ 0x180343CB4
 * Callers:
 *     sub_180341A88 @ 0x180341A88 (sub_180341A88.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180343CB4(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  char v7; // si
  __int64 *v10; // rdi
  __int64 v11; // rax
  void (__fastcall *v12)(__int64 *, __int64, char (__fastcall *)(int, __int64), __int128 *); // rbx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h]
  char *v16; // [rsp+38h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  char *v18; // [rsp+50h] [rbp-10h]
  char v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+A0h] [rbp+40h] BYREF

  v20 = a3;
  v5 = *(_QWORD *)(a1 + 224);
  v7 = 0;
  v19 = 1;
  v14 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 368LL))(v5, a2, &v14);
  if ( !a5 || v14 == *(_QWORD *)(a4 + 8) + 1LL )
  {
    v10 = *(__int64 **)(a1 + 224);
    *(_QWORD *)&v15 = &v20;
    v16 = &v19;
    v11 = *v10;
    *((_QWORD *)&v15 + 1) = a4;
    v12 = *(void (__fastcall **)(__int64 *, __int64, char (__fastcall *)(int, __int64), __int128 *))(v11 + 24);
    v17 = v15;
    v18 = &v19;
    v12(v10, a2, sub_180341750, &v17);
    return v19;
  }
  return v7;
}
