/*
 * XREFs of sub_180550788 @ 0x180550788
 * Callers:
 *     sub_1802F203C @ 0x1802F203C (sub_1802F203C.c)
 *     sub_18046D8A8 @ 0x18046D8A8 (sub_18046D8A8.c)
 *     sub_180550804 @ 0x180550804 (sub_180550804.c)
 *     sub_1805A1348 @ 0x1805A1348 (sub_1805A1348.c)
 * Callees:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_180550788(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &pvar);
  if ( v4 >= 0 )
  {
    v4 = sub_1800417BC(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
