/*
 * XREFs of GetTransitionInfo @ 0x1801F4CEC
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x1801F3E08 (FindOffsetAtLocalTime.c)
 *     GetLastRuleOffset @ 0x1801F4384 (GetLastRuleOffset.c)
 *     GetNoDstStart @ 0x1801F4614 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x1801F47FC (GetObservanceEnd.c)
 *     ReadObservanceInfo @ 0x1801F5098 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     CalcAbsoluteTime @ 0x1801F38E4 (CalcAbsoluteTime.c)
 *     CanCheckPreviousEntry @ 0x1801F3AC0 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x1801F41F8 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x1801F4384 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x1801F4A5C (GetPreviousOffset.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  int PreviousOffset; // ebp
  __int64 v8; // rax
  _FILETIME v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v13; // rcx
  _BYTE v15[80]; // [rsp+20h] [rbp-88h] BYREF

  v3 = 0;
  PreviousOffset = 0;
  v8 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    PreviousOffset = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (SYSTEMTIME *)(a1 + 32), a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (SYSTEMTIME *)(a1 + 48), a2 + 1) )
    {
      v9 = *a2;
      PreviousOffset = 0;
      a2[2].dwLowDateTime = *(_QWORD *)a2 > *(_QWORD *)&a2[1];
      v10 = *(unsigned __int64 *)&v9 <= *(_QWORD *)&a2[1] ? *(_DWORD *)(a1 + 28) : *(_DWORD *)(a1 + 24);
      a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20) + v10;
      if ( a3 )
      {
        v11 = (unsigned int)(*(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24));
        *a3 = v11;
        a3[1] = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        PreviousOffset = GetPreviousOffset(a1, a2[2].dwLowDateTime, v11, a3 + 2);
        if ( PreviousOffset >= 0 )
        {
          LOBYTE(v3) = a2[2].dwLowDateTime == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, (unsigned int)a3[1], a3 + 3);
        }
      }
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20);
    if ( a3 )
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *a3 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      if ( !(unsigned int)CanCheckPreviousEntry(a1, (__int64)a2, (__int64)a3) )
      {
        a3[3] = *(_DWORD *)(v13 + 20);
        return (unsigned int)PreviousOffset;
      }
      PreviousOffset = GetDstDataForPreviousYear(v13, (__int64)v15);
      if ( PreviousOffset >= 0 )
        return (unsigned int)GetLastRuleOffset((__int64)v15, a3 + 3);
    }
  }
  return (unsigned int)PreviousOffset;
}
