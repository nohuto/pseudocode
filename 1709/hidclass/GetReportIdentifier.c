/*
 * XREFs of GetReportIdentifier @ 0x1C001269C
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C00127D8 (HidpCopyInputReportToUser.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C0013AFC (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 v5; // rbx
  unsigned __int8 *v7; // rdx

  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0LL;
  if ( !v4 )
    goto LABEL_7;
  a4 = *(unsigned int *)(a1 + 112);
  a3 = 0LL;
  if ( !(_DWORD)a4 )
    goto LABEL_7;
  while ( 1 )
  {
    v7 = (unsigned __int8 *)(v4 + 8 * a3);
    if ( *v7 == a2 )
      break;
    a3 = (unsigned int)(a3 + 1);
    if ( (unsigned int)a3 >= (unsigned int)a4 )
      goto LABEL_7;
  }
  v5 = v4 + 8 * a3;
  if ( !v7 )
LABEL_7:
    TraceLoggingGetReportIdentifierFailed(a1, a2, a3, a4);
  return v5;
}
