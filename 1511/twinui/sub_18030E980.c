/*
 * XREFs of sub_18030E980 @ 0x18030E980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

void __fastcall sub_18030E980(__int64 a1, int a2, char a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  if ( (*(_DWORD *)(a1 + 200) & 0x100) != 0 )
  {
    v4 = a1 - 8;
    v5 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 232LL));
    if ( !v5 )
      v5 = sub_18030546C(v4);
    if ( sub_18030546C(v4) && (int)sub_1802EE768(v5 + 216, (__int64)&v9, &v8) >= 0 && v8 )
    {
      v6 = sub_18030A118(v8);
      if ( v6 )
      {
        LOBYTE(v7) = a3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 176LL))(v6, v7);
      }
    }
  }
}
