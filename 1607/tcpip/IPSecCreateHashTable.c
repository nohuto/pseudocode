/*
 * XREFs of IPSecCreateHashTable @ 0x1C01FB564
 * Callers:
 *     IPSecInitializeNsConnectionModule @ 0x1C01FB3D4 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C01FB484 (IPSecInitializeSaStoreModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDestroyHashTable @ 0x1C020B424 (IPSecDestroyHashTable.c)
 */

__int64 __fastcall IPSecCreateHashTable(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  v8 = WfpPoolAllocNonPaged(0x18uLL, 0x74687449u, v11);
  if ( v8 )
  {
    IPSecDestroyHashTable(v11);
    WfpReportErrorIPSec(v8, (int)"IPSecCreateHashTable");
  }
  else
  {
    v9 = v11[0];
    *(_QWORD *)v11[0] = 0LL;
    *(_DWORD *)v9 = a1;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a3;
    *a4 = v9;
  }
  return v8;
}
