/*
 * XREFs of ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B8F24
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000D498 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18000E330 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B976C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800B8E18 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRCorrupt(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  _WORD v6[8]; // [rsp+30h] [rbp-28h] BYREF

  v6[0] = (unsigned __int8)a5;
  v6[1] = BYTE1(a5);
  v6[2] = BYTE2(a5);
  v6[4] = 0;
  v6[3] = HIBYTE(a5);
  ARI::DependencyMiniRepository::LogDMRCorrupt(this, a2, a3, a4, (struct _EVENT_DATA_DESCRIPTOR *)v6, a6);
}
