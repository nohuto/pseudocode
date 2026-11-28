/*
 * XREFs of sub_1800D2940 @ 0x1800D2940
 * Callers:
 *     sub_1800D0BBC @ 0x1800D0BBC (sub_1800D0BBC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

signed int __fastcall sub_1800D2940(_QWORD *pv)
{
  signed int result; // eax
  PTP_WORK ThreadpoolWork; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

  v4[0] = xmmword_1805F4860;
  v4[1] = 0LL;
  result = sub_1800AF7EC(pv + 7, v4, 1LL);
  if ( result >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(pfnwk, pv, 0LL);
    pv[38] = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
