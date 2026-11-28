/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x1C01EE060
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  PBOOLEAN Packaged; // rbx
  NTSTATUS PackageIdentity; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  char v12; // [rsp+60h] [rbp+18h] BYREF
  PBOOLEAN v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v12 = 0;
  PsQueryProcessAttributesByToken(TokenHandle, &v12, 0LL);
  if ( v12 )
  {
    v6 = WfpAllocateFromPerProcessorLookasideList((__int64)packageIdLookasideList, (PSLIST_ENTRY *)&v13);
    Packaged = v13;
    v3 = v6;
    if ( v6
      || ((memset(v13, 0, 0x1A0uLL),
           *((_QWORD *)Packaged + 33) = 256LL,
           *((_QWORD *)Packaged + 51) = 130LL,
           (PackageIdentity = RtlQueryPackageIdentity(
                                TokenHandle,
                                (PWSTR)Packaged + 1,
                                (PSIZE_T)Packaged + 33,
                                (PWSTR)Packaged + 136,
                                (PSIZE_T)Packaged + 51,
                                Packaged)) != 0)
        ? (v3 = WfpReportSysErrorAsNtStatus(v9, (int)"RtlQueryPackageIdentity", PackageIdentity))
        : (*(_QWORD *)(a2 + 88) = Packaged),
          v3) )
    {
      if ( Packaged )
      {
        v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v10 >= *(_DWORD *)packageIdLookasideList )
          v10 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
        v11 = *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v10);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)packageIdLookasideList,
            *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v10));
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, (PSLIST_ENTRY)v13);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(PBOOLEAN, __int64))(v11 + 56))(v13, v11);
        }
      }
    }
  }
  return v3;
}
