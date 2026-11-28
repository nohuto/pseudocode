/*
 * XREFs of sub_1805B4DA0 @ 0x1805B4DA0
 * Callers:
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C5E2C @ 0x1805C5E2C (sub_1805C5E2C.c)
 */

char __fastcall sub_1805B4DA0(__int64 a1)
{
  char result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = *(_BYTE *)(a1 + 432);
  if ( !result )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 144LL))(*(_QWORD *)(a1 + 72), &v3);
    return sub_1805C5E2C(a1 + 232, &v3);
  }
  return result;
}
