/*
 * XREFs of sub_180014BD8 @ 0x180014BD8
 * Callers:
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800152C4 @ 0x1800152C4 (sub_1800152C4.c)
 *     sub_180045CA0 @ 0x180045CA0 (sub_180045CA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014BD8(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // rdi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v10 = 0LL;
  v9 = a2;
  sub_180007414(&v9);
  v6 = sub_1800152C4(a1 + 80, &v9, v5, &v11);
  sub_180008184(&v9);
  sub_180045CA0(&v10);
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v11);
    *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
  }
  return (unsigned int)v6;
}
