/*
 * XREFs of sub_1805567BC @ 0x1805567BC
 * Callers:
 *     sub_180556888 @ 0x180556888 (sub_180556888.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180557280 @ 0x180557280 (sub_180557280.c)
 */

__int64 __fastcall sub_1805567BC(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // edi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v7) >= 0
    && v7 == 0x40000000
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    if ( (unsigned int)SHCORE_170(pv) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)sub_180557280(pv) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree(pv);
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
