/*
 * XREFs of sub_1802F7670 @ 0x1802F7670
 * Callers:
 *     sub_1802F0350 @ 0x1802F0350 (sub_1802F0350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F91AC @ 0x1802F91AC (sub_1802F91AC.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 */

__int64 __fastcall sub_1802F7670(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx

  if ( *(_BYTE *)(a1 + 48) )
  {
    v4 = sub_1802F953C();
    if ( v4 >= 0 )
      sub_1802F91AC(a1 + 488, a1);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
                           *(_QWORD *)(a1 + 32),
                           a2,
                           a3);
  }
  return (unsigned int)v4;
}
