/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00AD714
 * Callers:
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01BF078 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 328;
  qword_1C01BF080 = *(_QWORD *)(WfpGlobalPtr + 336);
  result = *(unsigned int *)(WfpGlobalPtr + 328);
  dword_1C01BF0A4 = 0;
  dword_1C01BF088 = result;
  dword_1C01BF08C = 80;
  dword_1C01BF090 = 132;
  dword_1C01BF094 = 224;
  dword_1C01BF098 = 624;
  dword_1C01BF09C = 8;
  dword_1C01BF0A0 = 360;
  dword_1C01BF0A8 = 1;
  dword_1C01BF0AC = 2;
  return result;
}
