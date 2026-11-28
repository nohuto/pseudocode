/*
 * XREFs of sub_180259D50 @ 0x180259D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_180258F1C @ 0x180258F1C (sub_180258F1C.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 */

__int64 __fastcall sub_180259D50(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, __int64 a4)
{
  if ( a2 && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (qword_18075F640 & 0x10000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BE40);
    sub_180258F1C(a4, 0);
    if ( sub_180258DA8(a4) )
      sub_180259100(a4);
    CoUninitialize();
  }
  return 0LL;
}
