/*
 * XREFs of sub_1805BB940 @ 0x1805BB940
 * Callers:
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BBB24 @ 0x1805BBB24 (sub_1805BBB24.c)
 */

__int64 __fastcall sub_1805BB940(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)a2 + 56) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 600LL))(*(_QWORD *)(a1 + 144));
    return sub_1805BBB24(a1, 2LL, *a2);
  }
  return result;
}
