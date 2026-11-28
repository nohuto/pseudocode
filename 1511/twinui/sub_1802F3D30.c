/*
 * XREFs of sub_1802F3D30 @ 0x1802F3D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 */

__int64 __fastcall sub_1802F3D30(__int64 a1)
{
  char v2; // al
  unsigned int v3; // edx

  v2 = sub_1802F3E58(a1, 2LL);
  v3 = 0;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 0LL);
  return v3;
}
