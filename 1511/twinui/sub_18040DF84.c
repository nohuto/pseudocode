/*
 * XREFs of sub_18040DF84 @ 0x18040DF84
 * Callers:
 *     sub_180407F7C @ 0x180407F7C (sub_180407F7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040CD58 @ 0x18040CD58 (sub_18040CD58.c)
 */

__int64 __fastcall sub_18040DF84(__int64 a1, _DWORD *a2)
{
  sub_18040CD58((_QWORD *)a1);
  *(_QWORD *)a1 = &off_180685A90;
  *(_QWORD *)(a1 + 8) = off_180685A70;
  *(_QWORD *)(a1 + 16) = off_180685A38;
  *(_QWORD *)(a1 + 24) = off_1806859F0;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
