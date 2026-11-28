/*
 * XREFs of sub_1800C9FD0 @ 0x1800C9FD0
 * Callers:
 *     sub_1800C9E50 @ 0x1800C9E50 (sub_1800C9E50.c)
 *     sub_1800CA1AC @ 0x1800CA1AC (sub_1800CA1AC.c)
 *     sub_18016E280 @ 0x18016E280 (sub_18016E280.c)
 *     sub_18016E290 @ 0x18016E290 (sub_18016E290.c)
 *     sub_18016E2A0 @ 0x18016E2A0 (sub_18016E2A0.c)
 *     sub_18016E2B0 @ 0x18016E2B0 (sub_18016E2B0.c)
 *     sub_18016E2C0 @ 0x18016E2C0 (sub_18016E2C0.c)
 *     sub_18016E2D0 @ 0x18016E2D0 (sub_18016E2D0.c)
 *     sub_18016E2E0 @ 0x18016E2E0 (sub_18016E2E0.c)
 *     sub_18016E2F0 @ 0x18016E2F0 (sub_18016E2F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800CA0D8 @ 0x1800CA0D8 (sub_1800CA0D8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C9FD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  __int64 v6; // r11
  int v7; // esi
  _DWORD *v8; // r11
  __int64 v9; // rdi
  _QWORD *v10; // r8
  __int64 v11; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v7 = sub_180117F00(a1, v6);
  if ( v7 < 0 )
    v7 = sub_180117E80(a1 + 16);
  if ( v7 >= 0 )
    goto LABEL_9;
  v9 = a1 + 64;
  if ( sub_180095C50(v8, &stru_1805F2098) )
  {
    *v10 = v9;
    v7 = 0;
    goto LABEL_9;
  }
  v7 = sub_1800CA0D8(v9 + 8, v11);
  if ( v7 >= 0 )
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v7;
}
