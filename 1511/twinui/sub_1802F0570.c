/*
 * XREFs of sub_1802F0570 @ 0x1802F0570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 */

__int64 __fastcall sub_1802F0570(__int64 a1, __int64 a2)
{
  char v3; // si
  int v4; // ebx

  v3 = a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 184LL))(*(_QWORD *)(a1 + 32), a2);
  if ( v4 >= 0 )
  {
    if ( !v3 )
      sub_1802F02D0((__int64 *)(a1 + 168));
    *(_BYTE *)(a1 + 160) = v3;
  }
  return (unsigned int)v4;
}
