/*
 * XREFs of sub_1805B5BC0 @ 0x1805B5BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 */

ULONG __fastcall sub_1805B5BC0(__int64 a1)
{
  ULONG result; // eax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    result = sub_18025D628(RegHandle, &stru_18065B5A0, *(_DWORD *)(a1 + 256), *(_DWORD *)(a1 + 504));
  if ( (*(_BYTE *)(a1 + 504) & 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 72) + 64LL))(
      *(_QWORD *)(a1 + 72),
      1LL,
      0LL,
      &v3);
    sub_1805BA75C(a1 - 8);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72), &v3);
  }
  if ( (*(_BYTE *)(a1 + 504) & 2) != 0 )
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 424LL))(*(_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 504) = 0;
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_18065A830);
  return result;
}
