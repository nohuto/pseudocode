/*
 * XREFs of sub_180247A14 @ 0x180247A14
 * Callers:
 *     sub_180249CA8 @ 0x180249CA8 (sub_180249CA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180247A14(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))v5)(v5, &qword_1806ACBC8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
