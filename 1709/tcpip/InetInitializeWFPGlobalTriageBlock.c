/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00B41C0
 * Callers:
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01F75C8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C01F75D0 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C01F75F4 = 0;
  dword_1C01F75D8 = result;
  dword_1C01F75DC = 80;
  dword_1C01F75E0 = 132;
  dword_1C01F75E4 = 224;
  dword_1C01F75E8 = 624;
  dword_1C01F75EC = 8;
  dword_1C01F75F0 = 360;
  dword_1C01F75F8 = 1;
  dword_1C01F75FC = 2;
  return result;
}
