/*
 * XREFs of sub_18001FA90 @ 0x18001FA90
 * Callers:
 *     sub_180020E60 @ 0x180020E60 (sub_180020E60.c)
 * Callees:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001FBCC @ 0x18001FBCC (sub_18001FBCC.c)
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001FA90(__int64 a1, __int64 a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rbp
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+28h] [rbp-60h]
  _BYTE v13[80]; // [rsp+30h] [rbp-58h] BYREF

  v5 = 0LL;
  if ( a1 )
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v11 = v5;
  v7 = a1 + 72;
  v12 = sub_1801142CC(v5);
  sub_1800A32B0(a1 + 72, v13);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL);
  if ( v9 == sub_18001EE90 )
    sub_18001EE90(v8, a2, a3);
  else
    v9(v8, a2, a3);
  sub_18001FBCC(v7, a3);
  sub_1800E85E0(v13);
  sub_1801132E8(&v11);
  return 0LL;
}
