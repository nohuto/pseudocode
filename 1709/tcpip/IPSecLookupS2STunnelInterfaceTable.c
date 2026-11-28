/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable @ 0x1C0234150
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0229300 (IPSecCreateLarvalInboundSa.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C023B894 (IPsecGetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpFinalHash @ 0x1C0164C74 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C0164D04 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0164D28 (WfpHashtableGetNext.c)
 *     WfpInitializeHashContext @ 0x1C0164DD4 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v3; // rbx
  ULONG_PTR v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v11 = a1;
  v3 = 0LL;
  *a2 = 0;
  WfpInitializeHashContext(&v13);
  WfpUpdateHash((unsigned __int8 *)&v11, 4u, &v13);
  WfpAcquireFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  v5 = WfpFinalHash((__int64)&v13);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v5, v10);
        i;
        i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, v10) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      *a2 = HIDWORD(i[1].Linkage.Flink);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  if ( !*a2 )
  {
    v8 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v3 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecLookupS2STunnelInterfaceTable");
  }
  return v3;
}
