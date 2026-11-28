/*
 * XREFs of sub_1801E72B4 @ 0x1801E72B4
 * Callers:
 *     sub_1800D35F0 @ 0x1800D35F0 (sub_1800D35F0.c)
 *     sub_1801E7070 @ 0x1801E7070 (sub_1801E7070.c)
 *     sub_1801E74A0 @ 0x1801E74A0 (sub_1801E74A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E72B4(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 result; // rax
  unsigned int v4; // ebp

  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  v2 = *(_DWORD *)(a1 + 152);
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 32LL))(*(_QWORD *)(a1 + 144), v2);
    *(_DWORD *)(a1 + 152) = 0;
  }
  v4 = *(_DWORD *)(a1 + 168);
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160), v4);
    *(_DWORD *)(a1 + 168) = 0;
  }
  return result;
}
