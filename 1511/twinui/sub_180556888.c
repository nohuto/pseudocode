/*
 * XREFs of sub_180556888 @ 0x180556888
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_1805567BC @ 0x1805567BC (sub_1805567BC.c)
 *     sub_1805576BC @ 0x1805576BC (sub_1805576BC.c)
 */

_BOOL8 __fastcall sub_180556888(__int64 a1, __int64 a2)
{
  BOOL v2; // edi
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  HIDWORD(pv) = HIDWORD(a2);
  v2 = 0;
  LODWORD(pv) = 0;
  if ( (unsigned int)sub_1805567BC(a1, (int *)&pv)
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv) >= 0 )
  {
    v2 = sub_1805576BC(pv) == 0;
    CoTaskMemFree(pv);
  }
  return v2;
}
