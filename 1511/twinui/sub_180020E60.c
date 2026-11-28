/*
 * XREFs of sub_180020E60 @ 0x180020E60
 * Callers:
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020E60(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, __int64, unsigned int); // rbp

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v1 + 48);
  v4 = *(_QWORD *)(v1 + 40);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int))(*(_QWORD *)v3 + 24LL);
  if ( v5 == sub_18001FA90 )
    sub_18001FA90(v3, v4, v2);
  else
    v5(v3, v4, v2);
  return 0LL;
}
