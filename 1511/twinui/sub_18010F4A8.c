/*
 * XREFs of sub_18010F4A8 @ 0x18010F4A8
 * Callers:
 *     sub_18010F2D0 @ 0x18010F2D0 (sub_18010F2D0.c)
 * Callees:
 *     sub_18010F570 @ 0x18010F570 (sub_18010F570.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010F4A8(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax

  sub_18010F570();
  *(_QWORD *)a1 = off_18060B850;
  *(_QWORD *)(a1 + 8) = off_18060B7D8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_DWORD *)(a1 + 48) = *a5;
  *(_DWORD *)(a1 + 52) = a5[1];
  *(_DWORD *)(a1 + 56) = a5[2];
  *(_DWORD *)(a1 + 60) = a5[3];
  *(_DWORD *)(a1 + 64) = *a6;
  *(_DWORD *)(a1 + 68) = a6[1];
  *(_DWORD *)(a1 + 72) = a6[2];
  *(_DWORD *)(a1 + 76) = a6[3];
  result = a1;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a4 + 16);
  return result;
}
