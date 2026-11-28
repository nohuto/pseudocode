/*
 * XREFs of ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180034B80
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180033A48 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180034A2C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_HEADER::Verify(
        ARI::DependencyMiniRepository::_HEADER *this,
        unsigned __int64 a2)
{
  if ( a2 - 16 <= 0x3FFFFFF0
    && *(_DWORD *)this == 944329281
    && *((_DWORD *)this + 2) >= 0x10u
    && *((unsigned int *)this + 2) <= a2 )
  {
    return 0LL;
  }
  else
  {
    return 2147958101LL;
  }
}
