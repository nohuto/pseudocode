/*
 * XREFs of sub_18040D444 @ 0x18040D444
 * Callers:
 *     sub_180407814 @ 0x180407814 (sub_180407814.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040C9EC @ 0x18040C9EC (sub_18040C9EC.c)
 */

__int64 __fastcall sub_18040D444(__int64 a1, _DWORD *a2)
{
  sub_18040C9EC((_QWORD *)a1);
  *(_QWORD *)a1 = &off_180685CA0;
  *(_QWORD *)(a1 + 8) = off_18069C238;
  *(_QWORD *)(a1 + 16) = off_18069C1F0;
  *(_QWORD *)(a1 + 56) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
