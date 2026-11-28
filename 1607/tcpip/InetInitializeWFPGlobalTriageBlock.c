/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C007D018
 * Callers:
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01D0388 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 328;
  qword_1C01D0390 = *(_QWORD *)(WfpGlobalPtr + 336);
  result = *(unsigned int *)(WfpGlobalPtr + 328);
  dword_1C01D03B4 = 0;
  dword_1C01D0398 = result;
  dword_1C01D039C = 80;
  dword_1C01D03A0 = 132;
  dword_1C01D03A4 = 224;
  dword_1C01D03A8 = 624;
  dword_1C01D03AC = 8;
  dword_1C01D03B0 = 360;
  dword_1C01D03B8 = 1;
  dword_1C01D03BC = 2;
  return result;
}
