/*
 * XREFs of sub_1801F5AC0 @ 0x1801F5AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 */

__int64 __fastcall sub_1801F5AC0(__int64 a1)
{
  signed int v2; // ebx

  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658FD0);
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), 1LL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B1A0);
  if ( v2 < 0 )
    sub_1801F59E4(v2);
  return (unsigned int)v2;
}
