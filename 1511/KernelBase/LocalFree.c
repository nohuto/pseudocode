/*
 * XREFs of LocalFree @ 0x1800266C0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x18000BF80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000C1D0 (GetFileVersionInfoSizeExW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18000E628 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800234B0 (SHRegOpenUSKeyW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180024E10 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800265C0 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180026600 (K32GetProcessImageFileNameW.c)
 *     IsTokenRestricted @ 0x180026A30 (IsTokenRestricted.c)
 *     FindDeviceDriver @ 0x180027758 (FindDeviceDriver.c)
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 *     SHRegCloseUSKey @ 0x180029920 (SHRegCloseUSKey.c)
 *     PathAllocCombine @ 0x180029C10 (PathAllocCombine.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180029DF0 (K32GetDeviceDriverBaseNameW.c)
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18003A548 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     _ExtractVersionResource16WByHandle @ 0x180044534 (_ExtractVersionResource16WByHandle.c)
 *     BasepCopySecurityInformation @ 0x1800473F4 (BasepCopySecurityInformation.c)
 *     K32GetModuleBaseNameA @ 0x180050FD0 (K32GetModuleBaseNameA.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18005BFC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     K32EnumDeviceDrivers @ 0x18005F940 (K32EnumDeviceDrivers.c)
 *     PathAllocCanonicalize @ 0x180066470 (PathAllocCanonicalize.c)
 *     SHRegCreateUSKeyW @ 0x18006A110 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18006AFD0 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18006D8F0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006DBAC (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006DD78 (IsTIFileDescriptor.c)
 *     K32GetProcessImageFileNameA @ 0x180079530 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800797B0 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x18009B2D0 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800A0ED8 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A1300 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B2178 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B2988 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B6270 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B6310 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B6440 (K32EnumPageFilesW.c)
 *     K32GetMappedFileNameA @ 0x1800B6AC0 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800BD8E8 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     WTSFreeMemory @ 0x1800CBC60 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_12;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_12:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_12;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
