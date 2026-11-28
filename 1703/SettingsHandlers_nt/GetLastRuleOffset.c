/*
 * XREFs of GetLastRuleOffset @ 0x1802375E4
 * Callers:
 *     FindOffsetAtLocalTime @ 0x180237068 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x180237CB0 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x180237F40 (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     GetTransitionInfo @ 0x180237F40 (GetTransitionInfo.c)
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
