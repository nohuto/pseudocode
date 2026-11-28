/*
 * XREFs of EdpAuditLogApplicationLearningNetwork @ 0x1C019E090
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1C013E9B8 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     EdpScheduleAuditWorkItem @ 0x1C019E460 (EdpScheduleAuditWorkItem.c)
 */

__int64 __fastcall EdpAuditLogApplicationLearningNetwork(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int16 v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+24h] [rbp-24h]
  int v8; // [rsp+34h] [rbp-14h]

  v3 = 0;
  v6[0] = 0;
  v7 = 0uLL;
  v8 = 0;
  if ( a2 && a1 )
  {
    if ( !a3 )
    {
      LODWORD(v7) = 6;
      v6[0] = 1;
      *(_QWORD *)((char *)&v7 + 4) = a2;
      HIDWORD(v7) = 0;
      v4 = EdpScheduleAuditWorkItem(a1, v6);
      if ( v4 )
      {
        if ( v4 > 0 )
          return (unsigned __int16)v4 | 0xC0070000;
        else
          return (unsigned int)v4;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
