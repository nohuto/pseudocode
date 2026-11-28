/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00AE834
 * Callers:
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01E5428 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C01E5430 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C01E5454 = 0;
  dword_1C01E5438 = result;
  dword_1C01E543C = 80;
  dword_1C01E5440 = 132;
  dword_1C01E5444 = 224;
  dword_1C01E5448 = 624;
  dword_1C01E544C = 8;
  dword_1C01E5450 = 360;
  dword_1C01E5458 = 1;
  dword_1C01E545C = 2;
  return result;
}
