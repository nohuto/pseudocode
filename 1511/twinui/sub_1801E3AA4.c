/*
 * XREFs of sub_1801E3AA4 @ 0x1801E3AA4
 * Callers:
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E3AA4(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805FA000;
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 16) = a5;
  result = a1;
  *(_DWORD *)(a1 + 36) = a4;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = a3;
  return result;
}
