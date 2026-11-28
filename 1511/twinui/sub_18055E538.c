/*
 * XREFs of sub_18055E538 @ 0x18055E538
 * Callers:
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18055E538(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1806D7430, &v6) < 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
