/*
 * XREFs of sub_18002E5E0 @ 0x18002E5E0
 * Callers:
 *     sub_18002CF80 @ 0x18002CF80 (sub_18002CF80.c)
 *     sub_18002D6C0 @ 0x18002D6C0 (sub_18002D6C0.c)
 *     sub_18002D870 @ 0x18002D870 (sub_18002D870.c)
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_18002F110 @ 0x18002F110 (sub_18002F110.c)
 *     sub_18002F7E0 @ 0x18002F7E0 (sub_18002F7E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002E5E0(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 (__fastcall *v4)(__int64); // rsi
  HWND v5; // rax
  __int64 (__fastcall *v7)(__int64); // rsi
  __int64 v8; // rax
  __int64 v9; // rcx

  v2 = 0;
  if ( *(_BYTE *)(a1 + 160) )
    return 1;
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL);
  v5 = (HWND)(v4 == sub_18002F7E0 ? sub_18002F7E0(a2) : v4(a2));
  if ( IsIconic(v5) )
    return 1;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL);
  v8 = v7 == sub_18002F7E0 ? sub_18002F7E0(a2) : v7(a2);
  if ( (unsigned __int8)sub_18002F110(v9, v8) )
    return 1;
  return v2;
}
