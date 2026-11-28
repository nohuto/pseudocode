/*
 * XREFs of WfpAlepPolicySilentModeCalloutClassify @ 0x1C014EF90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateAnalysisDropAudit @ 0x1C013E9B8 (IndicateAnalysisDropAudit.c)
 *     WPP_SF_HID @ 0x1C014EED8 (WPP_SF_HID.c)
 */

__int64 __fastcall WfpAlepPolicySilentModeCalloutClassify(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  __int64 v7; // rdi
  __int64 v9; // r8
  int v11; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  if ( (a7[6] & 1) == 0 )
    return (unsigned int)v7;
  if ( *(_QWORD *)(a2 + 560) )
  {
    IndicateAnalysisDropAudit(*a1, (__int64)a1, a2);
    if ( (*(_BYTE *)(a5 + 26) & 0x10) != 0 )
    {
      *a7 = 4098;
      if ( (*(_BYTE *)(a5 + 26) & 1) == 0 )
        goto LABEL_9;
    }
    else
    {
      *a7 = 4097;
    }
    a7[6] &= ~1u;
LABEL_9:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      return (unsigned int)v7;
    }
    v11 = *a7;
    WPP_SF_HID(*((_QWORD *)WPP_GLOBAL_Control + 3), a5, v9, *a1, *(_QWORD *)a5, v11);
    goto LABEL_13;
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAlepPolicySilentModeCalloutClassify", -1073741811);
LABEL_13:
  if ( v7 )
  {
    a7[6] &= ~1u;
    *a7 = 4097;
  }
  return (unsigned int)v7;
}
