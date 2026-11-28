/*
 * XREFs of sub_1800FC530 @ 0x1800FC530
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1803EA470 @ 0x1803EA470 (sub_1803EA470.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC530(__int64 a1, _BYTE *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // rbp

  *(_BYTE *)a1 = *a2;
  v3 = *(_QWORD **)(a1 + 8);
  v4 = &v3[*(_QWORD *)(a1 + 16)];
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 24LL))(*v3);
    ++v3;
  }
  return a1;
}
