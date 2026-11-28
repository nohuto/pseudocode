/*
 * XREFs of sub_1800956C0 @ 0x1800956C0
 * Callers:
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_180162B30 @ 0x180162B30 (sub_180162B30.c)
 *     sub_180162B40 @ 0x180162B40 (sub_180162B40.c)
 *     sub_180162B50 @ 0x180162B50 (sub_180162B50.c)
 *     sub_180162B60 @ 0x180162B60 (sub_180162B60.c)
 *     sub_180162B70 @ 0x180162B70 (sub_180162B70.c)
 *     sub_180162B80 @ 0x180162B80 (sub_180162B80.c)
 *     sub_180162B90 @ 0x180162B90 (sub_180162B90.c)
 *     sub_180162BA0 @ 0x180162BA0 (sub_180162BA0.c)
 *     sub_180162BB0 @ 0x180162BB0 (sub_180162BB0.c)
 *     sub_1801E39AC @ 0x1801E39AC (sub_1801E39AC.c)
 *     sub_1802CCCA0 @ 0x1802CCCA0 (sub_1802CCCA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800956C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 100));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 32LL))(a1 + 48, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
