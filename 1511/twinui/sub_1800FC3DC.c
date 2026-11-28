/*
 * XREFs of sub_1800FC3DC @ 0x1800FC3DC
 * Callers:
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1803EA620 @ 0x1803EA620 (sub_1803EA620.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC3DC(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rbp

  *(_DWORD *)a1 = *a2;
  v3 = *(_QWORD **)(a1 + 8);
  v4 = &v3[*(_QWORD *)(a1 + 16)];
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 24LL))(*v3);
    ++v3;
  }
  return a1;
}
