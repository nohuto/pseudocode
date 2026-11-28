/*
 * XREFs of LocalFree @ 0x180036580
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 *     SHRegOpenUSKeyW @ 0x18000DE30 (SHRegOpenUSKeyW.c)
 *     SHRegCloseUSKey @ 0x18000E610 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyW @ 0x180010B50 (SHRegCreateUSKeyW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180011BA4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180020A10 (AppXGetPackageCapabilities.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180023F18 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     GetFileVersionInfoExW @ 0x180025700 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025950 (GetFileVersionInfoSizeExW.c)
 *     FindDeviceDriver @ 0x180025ED8 (FindDeviceDriver.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180026030 (K32GetDeviceDriverBaseNameW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032F60 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     K32GetProcessImageFileNameW @ 0x180036490 (K32GetProcessImageFileNameW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180036540 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     BaseDllFormatMessage @ 0x1800366F0 (BaseDllFormatMessage.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180036E7C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800493C8 (_ExtractVersionResource16WByHandle.c)
 *     BasepCopySecurityInformation @ 0x18004CFA4 (BasepCopySecurityInformation.c)
 *     GetFileVersionInfoByHandle @ 0x18005C6B0 (GetFileVersionInfoByHandle.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180061EC8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     IsTokenRestricted @ 0x180066210 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x180066870 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180068FE8 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetPerformanceInfo @ 0x18006C1C0 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x180071FF0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180073144 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007330C (IsTIFileDescriptor.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     K32GetProcessImageFileNameA @ 0x180085F90 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180086160 (K32GetModuleFileNameExA.c)
 *     LoadVersionResource16 @ 0x1800AB2E8 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800B169C (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800B1B10 (GetAcceptLanguagesA.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2E2C (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     UrlCompareW @ 0x1800B38A0 (UrlCompareW.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C3A68 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C4248 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C6D80 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800C6E20 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800C6F40 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800C71E0 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C7650 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D03B4 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800D6310 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x1800E3200 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
