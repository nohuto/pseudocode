/*
 * XREFs of sub_18054A1F4 @ 0x18054A1F4
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054A1F4(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  unsigned int v1; // esi
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  if ( (**a1)(a1, &unk_1806D63F8, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = ~v3 & 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
