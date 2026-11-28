/*
 * XREFs of LocalFree @ 0x180046F50
 * Callers:
 *     AddPackageToFamilyXref @ 0x180002A50 (AddPackageToFamilyXref.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     IsTIFileDescriptor @ 0x1800224DC (IsTIFileDescriptor.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180022614 (IsFileOwnedByTrustedInstaller.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180022EF0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180046644 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x1800467F0 (BaseDllFormatMessage.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180046E48 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180046E90 (K32GetProcessImageFileNameW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180048408 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     SHRegOpenUSKeyW @ 0x180049EB0 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x18004A100 (FindDeviceDriver.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18004A388 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18004B9A0 (K32GetDeviceDriverBaseNameW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     AppXGetPackageCapabilities @ 0x1800554E0 (AppXGetPackageCapabilities.c)
 *     ??1?$AutoPtrLocal@PEAX@Common@@QEAA@XZ @ 0x180056488 (--1-$AutoPtrLocal@PEAX@Common@@QEAA@XZ.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x1800578F4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     SHRegCloseUSKey @ 0x18005E100 (SHRegCloseUSKey.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180069328 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006A41C (-Reset@ShStrA@@QEAAXXZ.c)
 *     K32EnumDeviceDrivers @ 0x18006C0F0 (K32EnumDeviceDrivers.c)
 *     IsTokenRestricted @ 0x18006CFF0 (IsTokenRestricted.c)
 *     K32GetPerformanceInfo @ 0x18006D090 (K32GetPerformanceInfo.c)
 *     SHRegCreateUSKeyW @ 0x180075FE0 (SHRegCreateUSKeyW.c)
 *     CreateRestrictedToken @ 0x1800794D0 (CreateRestrictedToken.c)
 *     LoadVersionResource16 @ 0x1800ACB0C (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800B35A4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800B3AD0 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C68AC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C708C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800CB190 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800CB230 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800CB350 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800CB5F0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800CB6A0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800CBA60 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800CBC00 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D70F0 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800DF810 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x1800ED140 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
