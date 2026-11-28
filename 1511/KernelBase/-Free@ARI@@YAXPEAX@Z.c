/*
 * XREFs of ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4
 * Callers:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180028B28 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x1800330E8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180033820 (OpenPackageInfoByFullNameForUser.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180033998 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180033A48 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180033F40 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180033F6C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ClosePackageInfo @ 0x180034C10 (ClosePackageInfo.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B9708 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800BA22C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAGPEAX11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Free(ARI *this, void *a2)
{
  if ( this )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this);
}
