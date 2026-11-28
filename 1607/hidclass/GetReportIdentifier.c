/*
 * XREFs of GetReportIdentifier @ 0x1C000F9FC
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C000FA4C (HidpCopyInputReportToUser.c)
 *     HidpPolledReadComplete @ 0x1C0011820 (HidpPolledReadComplete.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0002880 (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  unsigned int v5; // r11d

  v3 = *(_QWORD *)(a1 + 104);
  v4 = 0LL;
  if ( !v3 )
    goto LABEL_7;
  v5 = *(_DWORD *)(a1 + 112);
  a3 = 0LL;
  if ( !v5 )
    goto LABEL_7;
  while ( *(unsigned __int8 *)(v3 + 8 * a3) != (_DWORD)a2 )
  {
    a3 = (unsigned int)(a3 + 1);
    if ( (unsigned int)a3 >= v5 )
      goto LABEL_7;
  }
  v4 = v3 + 8 * a3;
  if ( !v4 )
LABEL_7:
    TraceLoggingGetReportIdentifierFailed(a1, a2, a3);
  return v4;
}
