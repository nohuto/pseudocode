/*
 * XREFs of sub_18010B980 @ 0x18010B980
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_1801427B0 @ 0x1801427B0 (sub_1801427B0.c)
 *     sub_1801611A0 @ 0x1801611A0 (sub_1801611A0.c)
 *     sub_1801611B0 @ 0x1801611B0 (sub_1801611B0.c)
 *     sub_1801611C0 @ 0x1801611C0 (sub_1801611C0.c)
 *     sub_1801E36D4 @ 0x1801E36D4 (sub_1801E36D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010B980(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
