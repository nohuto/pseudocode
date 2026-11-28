/*
 * XREFs of IPSecQueryGlobalStatisticsHndlr @ 0x1C021278C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0214F94 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQueryGlobalStatisticsHndlr(__int64 a1, _OWORD *a2, _DWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  _OWORD *v7; // rbx

  v5 = IPSecCheckMethodBufferedOutputParam(a1, 216LL);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, (int)"IPSecQueryGlobalStatisticsHndlr");
  }
  else
  {
    *a3 = 216;
    *a2 = *(_OWORD *)&gIPSecGlobalStats;
    a2[1] = *((_OWORD *)&gIPSecGlobalStats + 1);
    a2[2] = *((_OWORD *)&gIPSecGlobalStats + 2);
    a2[3] = *((_OWORD *)&gIPSecGlobalStats + 3);
    a2[4] = *((_OWORD *)&gIPSecGlobalStats + 4);
    a2[5] = *((_OWORD *)&gIPSecGlobalStats + 5);
    a2[6] = *((_OWORD *)&gIPSecGlobalStats + 6);
    v7 = a2 + 8;
    *(v7 - 1) = *((_OWORD *)&gIPSecGlobalStats + 7);
    *v7 = *((_OWORD *)&gIPSecGlobalStats + 8);
    v7[1] = *((_OWORD *)&gIPSecGlobalStats + 9);
    v7[2] = *((_OWORD *)&gIPSecGlobalStats + 10);
    v7[3] = *((_OWORD *)&gIPSecGlobalStats + 11);
    v7[4] = *((_OWORD *)&gIPSecGlobalStats + 12);
    *((_QWORD *)v7 + 10) = *((_QWORD *)&gIPSecGlobalStats + 26);
  }
  return v6;
}
