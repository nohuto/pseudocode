/*
 * XREFs of sub_1804F2338 @ 0x1804F2338
 * Callers:
 *     sub_1804F2930 @ 0x1804F2930 (sub_1804F2930.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F2338(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))v5)(v5, &qword_1806D39A8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
