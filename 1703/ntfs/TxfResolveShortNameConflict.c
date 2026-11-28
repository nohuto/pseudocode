/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C0203258
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsAddDosOnlyName @ 0x1C011053C (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C0110680 (NtfsGenerateDosName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfResolveShortNameConflict(__int64 a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v19; // [rsp+40h] [rbp-108h]
  size_t v20; // [rsp+40h] [rbp-108h]
  _BYTE v21[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-F0h]
  __int64 v23[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING v24; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v25; // [rsp+80h] [rbp-C8h]
  __int64 v26; // [rsp+88h] [rbp-C0h]
  __int64 v27[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-58h] BYREF

  v26 = a1;
  v22 = 0LL;
  v21[0] = 0;
  LODWORD(v23[0]) = 1572864;
  v23[1] = (__int64)&v28;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x31667854u);
  v25 = PoolWithTag;
  memset(v27, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb(a1, a2, a4, 1, 0, v21);
  v10 = v9;
  v22 = v9;
  if ( v9 )
  {
    v11 = (_DWORD *)(v9 + 8);
    LODWORD(v19) = 0;
    if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v27) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3235516, v12, v11, v10);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315EBCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3235516LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, v22, 3235516LL);
    }
    while ( 1 )
    {
      v13 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v27[5] )
      {
        LODWORD(Size) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v27);
      }
      else
      {
        LODWORD(v20) = 0;
        LOBYTE(v14) = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v27);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadFRS(a1, v14 + 2, 3235562, v15, (_DWORD *)(v10 + 8), v10);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA000315EEALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3235562LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v22, 3235562LL);
      }
    }
    v24.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v24.Buffer = (PWCH)(v13 + 66);
    v24.MaximumLength = v24.Length;
    NtfsGenerateDosName(a1, a3, v10, &v24, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v23);
    NtfsRemoveLinkViaFlags(a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v10, (__int64)&v24, 1, (__int64)v23, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v27);
  if ( v21[0] )
    NtfsReleaseFcb(a1, v10, v17);
}
