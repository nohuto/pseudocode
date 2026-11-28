/*
 * XREFs of sub_1803D8128 @ 0x1803D8128
 * Callers:
 *     sub_1803D3010 @ 0x1803D3010 (sub_1803D3010.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803DE5D0 @ 0x1803DE5D0 (sub_1803DE5D0.c)
 */

__int64 __fastcall sub_1803D8128(CO_MTA_USAGE_COOKIE *pv)
{
  CO_MTA_USAGE_COOKIE *v1; // rdi
  CO_MTA_USAGE_COOKIE v3; // rbp
  DWORD LastError; // ebx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  PTP_WORK ThreadpoolWork; // rax
  int v9; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = pv + 5;
  v3 = pv[5];
  if ( v3 )
  {
    LastError = GetLastError();
    CoDecrementMTAUsage(v3);
    SetLastError(LastError);
  }
  *v1 = 0LL;
  v5 = CoIncrementMTAUsage(v1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)sub_1803D2FF0, pv, 0LL);
    sub_1803DE5D0(pv + 6, ThreadpoolWork);
    if ( pv[6] )
      return 0LL;
    else
      return sub_180047FCC((int)retaddr, 530, (int)"internal\\sdk\\inc\\wil\\wrlevent.h", v9);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 514, (int)"internal\\sdk\\inc\\wil\\wrlevent.h", v5);
    return v6;
  }
}
