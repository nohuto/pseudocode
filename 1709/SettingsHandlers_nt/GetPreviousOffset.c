/*
 * XREFs of GetPreviousOffset @ 0x1801F4A5C
 * Callers:
 *     GetTransitionInfo @ 0x1801F4CEC (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x1801F3AC0 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x1801F41F8 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x1801F4384 (GetLastRuleOffset.c)
 */

__int64 __fastcall GetPreviousOffset(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // r10d
  int v6; // edi
  __int64 v8; // rcx
  _BYTE v10[20]; // [rsp+20h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-54h]

  DstDataForPreviousYear = 0;
  v6 = a3;
  if ( !(_DWORD)a2 )
  {
    *a4 = a3;
    return (unsigned int)DstDataForPreviousYear;
  }
  if ( !(unsigned int)CanCheckPreviousEntry(a1, a2, a3) )
    goto LABEL_6;
  DstDataForPreviousYear = GetDstDataForPreviousYear(v8, (__int64)v10);
  if ( DstDataForPreviousYear >= 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == v11 )
      return (unsigned int)GetLastRuleOffset((__int64)v10, a4);
LABEL_6:
    *a4 = v6;
  }
  return (unsigned int)DstDataForPreviousYear;
}
