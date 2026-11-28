/*
 * XREFs of sub_1804E9900 @ 0x1804E9900
 * Callers:
 *     sub_1804E99B8 @ 0x1804E99B8 (sub_1804E99B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E9900(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v5)(v5, &stru_1806AA1C8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
