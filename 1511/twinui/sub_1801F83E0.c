/*
 * XREFs of sub_1801F83E0 @ 0x1801F83E0
 * Callers:
 *     sub_1801F85D0 @ 0x1801F85D0 (sub_1801F85D0.c)
 *     sub_1801F8754 @ 0x1801F8754 (sub_1801F8754.c)
 *     sub_1802088F0 @ 0x1802088F0 (sub_1802088F0.c)
 *     sub_180208998 @ 0x180208998 (sub_180208998.c)
 *     sub_180208A40 @ 0x180208A40 (sub_180208A40.c)
 *     _Cnd_register_at_thread_exit @ 0x180208AE8 (_Cnd_register_at_thread_exit.c)
 *     sub_1804FE418 @ 0x1804FE418 (sub_1804FE418.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F73B0 @ 0x1801F73B0 (sub_1801F73B0.c)
 */

__int64 __fastcall sub_1801F83E0(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a3;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_1801F73B0((__int64)&a5, a2, &v12, &v13);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( !v6 )
      return (unsigned int)v7;
    (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v9 = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a5 + 208) = v6;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(v9 + 104))(v8 + 8);
  if ( v7 >= 0 )
  {
    v10 = v8;
    v8 = 0LL;
    if ( v10 )
      v10 += 136LL;
    *a1 = v10;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  return (unsigned int)v7;
}
