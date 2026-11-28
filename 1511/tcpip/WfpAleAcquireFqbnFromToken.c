/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x1C01DD000
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C014493C (WfpAleFreeFqbnAttributes.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  PSLIST_ENTRY v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // r8d
  __int64 v12; // rax
  size_t Size; // [rsp+60h] [rbp+30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0LL;
  LODWORD(Size) = 0;
  ListEntry = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &ListEntry);
  if ( !v3 )
  {
    v6 = ListEntry;
    memset(ListEntry, 0, 0x400uLL);
    v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &Size);
    if ( v7 >= 0 )
    {
      *(_DWORD *)(a2 + 8) |= 2u;
LABEL_16:
      if ( HIDWORD(v6->Next) )
      {
        if ( *(_WORD *)(*((_QWORD *)&v6->Next + 1) + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 96) = v6;
          goto LABEL_25;
        }
        v12 = WfpReportAppErrorAsNtStatus(v8, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_24:
        v3 = v12;
LABEL_25:
        if ( !v3 )
          return v3;
        goto LABEL_28;
      }
      WfpAleFreeFqbnAttributes((*(unsigned __int8 *)(a2 + 8) >> 1) & 1, v6);
      *(_QWORD *)(a2 + 96) = 0LL;
      v11 = -1073739509;
LABEL_23:
      v12 = WfpReportSysErrorAsNtStatus(v8, (int)"SeQuerySecurityAttributesToken", v11);
      goto LABEL_24;
    }
    if ( v7 != -1073741789 )
    {
      *(_DWORD *)(a2 + 8) |= 2u;
      goto LABEL_22;
    }
    v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v9 >= *(_DWORD *)fqbnAttributesLookasideList )
      v9 = (unsigned int)(*(_DWORD *)fqbnAttributesLookasideList - 1);
    v10 = *(_QWORD *)(*((_QWORD *)fqbnAttributesLookasideList + 4) + 8 * v9);
    if ( !*(_BYTE *)(v10 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)fqbnAttributesLookasideList,
        *(_QWORD *)(*((_QWORD *)fqbnAttributesLookasideList + 4) + 8 * v9));
    ++*(_DWORD *)(v10 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v10 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
    }
    v3 = WfpPoolAllocNonPaged((unsigned int)Size, 0x71466C41u, &ListEntry);
    if ( !v3 )
    {
      v6 = ListEntry;
      memset(ListEntry, 0, (unsigned int)Size);
      v7 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, Size, &Size);
      if ( !v7 )
        goto LABEL_16;
LABEL_22:
      v11 = v7;
      goto LABEL_23;
    }
  }
  v6 = ListEntry;
LABEL_28:
  if ( v6 )
    WfpAleFreeFqbnAttributes((*(unsigned __int8 *)(a2 + 8) >> 1) & 1, v6);
  return v3;
}
