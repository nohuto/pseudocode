/*
 * XREFs of sub_1802BE7E8 @ 0x1802BE7E8
 * Callers:
 *     sub_1802BDB9C @ 0x1802BDB9C (sub_1802BDB9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BE5A0 @ 0x1802BE5A0 (sub_1802BE5A0.c)
 */

__int64 __fastcall sub_1802BE7E8(__int64 a1, _DWORD *a2)
{
  sub_1802BE5A0((_QWORD *)a1);
  *(_QWORD *)a1 = &off_18066D5F0;
  *(_QWORD *)(a1 + 8) = off_18066D5D0;
  *(_QWORD *)(a1 + 16) = off_18066D6F8;
  *(_QWORD *)(a1 + 24) = off_18066D6B0;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
