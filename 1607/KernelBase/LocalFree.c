/*
 * XREFs of LocalFree @ 0x180031F70
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18000A39C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016670 (GetFileVersionInfoSizeExW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800168F0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180017228 (FindDeviceDriver.c)
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 *     AppXGetPackageCapabilities @ 0x180020570 (AppXGetPackageCapabilities.c)
 *     PathAllocCombine @ 0x180026670 (PathAllocCombine.c)
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x180031DB0 (SHRegOpenUSKeyW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E70 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180031EB0 (K32GetProcessImageFileNameW.c)
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x1800345F8 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ??1URL_STRING@@QEAA@XZ @ 0x180034940 (--1URL_STRING@@QEAA@XZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     _ExtractVersionResource16WByHandle @ 0x180045E84 (_ExtractVersionResource16WByHandle.c)
 *     BasepCopySecurityInformation @ 0x180048DC4 (BasepCopySecurityInformation.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800559E4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     SHRegCloseUSKey @ 0x1800565E0 (SHRegCloseUSKey.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 *     K32EnumDeviceDrivers @ 0x180063A90 (K32EnumDeviceDrivers.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180063CE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     IsTokenRestricted @ 0x180064850 (IsTokenRestricted.c)
 *     PathAllocCanonicalize @ 0x180067E50 (PathAllocCanonicalize.c)
 *     SHRegCreateUSKeyW @ 0x18006CEB0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18006DE30 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006FDD4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18006FFA0 (IsTIFileDescriptor.c)
 *     CreateRestrictedToken @ 0x1800706B0 (CreateRestrictedToken.c)
 *     K32GetProcessImageFileNameA @ 0x180079780 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180079950 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x180099B60 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x18009FFF4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A0470 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800B1068 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B1878 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B4DA0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800B4E40 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800B4F60 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800B5200 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B5680 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800BDE20 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     WTSFreeMemory @ 0x1800D09E0 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
