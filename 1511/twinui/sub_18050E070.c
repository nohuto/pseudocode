/*
 * XREFs of sub_18050E070 @ 0x18050E070
 * Callers:
 *     sub_18050D89C @ 0x18050D89C (sub_18050D89C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18050E070(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // rbx
  int v5; // r8d
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  v5 = a3 - 2;
  if ( v5 )
  {
    if ( v5 != 1 )
      goto LABEL_6;
    v6 = *(_QWORD *)(a1 + 112);
    sub_1800CA7D0(&v9);
    (*(void (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v6 + 96LL))(
      v6,
      1LL,
      5LL,
      &unk_18060B958,
      &v9);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 112);
    sub_1800CA7D0(&v9);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v7 + 96LL))(
      v7,
      0LL,
      5LL,
      &unk_18060B958,
      &v9);
  }
  v3 = v9;
LABEL_6:
  *a2 = 0LL;
  if ( v3 )
  {
    sub_180008184(a2);
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &unk_1805F0E38, a2);
  }
  sub_1800CA7D0(&v9);
  return a2;
}
