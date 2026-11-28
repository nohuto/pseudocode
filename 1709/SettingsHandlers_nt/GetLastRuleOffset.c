/*
 * XREFs of GetLastRuleOffset @ 0x1801F4384
 * Callers:
 *     FindOffsetAtLocalTime @ 0x1801F3E08 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x1801F4A5C (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1801F4CEC (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     GetTransitionInfo @ 0x1801F4CEC (GetTransitionInfo.c)
 */

__int64 __fastcall GetLastRuleOffset(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[20]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+34h] [rbp-14h]

  result = GetTransitionInfo(a1, v4, 0LL);
  if ( (int)result >= 0 )
    *a2 = v5;
  return result;
}
