/*
 * XREFs of sub_1805B00BC @ 0x1805B00BC
 * Callers:
 *     sub_1805AE3B0 @ 0x1805AE3B0 (sub_1805AE3B0.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1805B00BC(__int64 a1)
{
  bool v2; // bp
  int v3; // eax
  char v4; // cl

  v2 = GetTickCount64() - *(_QWORD *)(a1 + 200) < 0x1F4;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 104LL))(*(_QWORD *)(a1 + 64));
  v4 = 0;
  if ( !v3 && !v2 )
    return *(_BYTE *)(a1 + 209) == 0;
  return v4;
}
