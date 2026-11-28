/*
 * XREFs of sub_1801E8580 @ 0x1801E8580
 * Callers:
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E8580(_QWORD *pv)
{
  bool v1; // zf
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = pv[13] == 0LL;
  *((_BYTE *)pv + 97) = 1;
  if ( v1 )
    pv[13] = CreateThreadpoolTimer(sub_1801E92A0, pv, 0LL);
  v3 = (_TP_TIMER *)pv[13];
  if ( v3 )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -5000000;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0xFAu);
  }
}
