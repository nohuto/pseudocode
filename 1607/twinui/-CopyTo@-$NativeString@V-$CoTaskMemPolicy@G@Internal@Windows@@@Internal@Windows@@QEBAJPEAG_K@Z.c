/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800F2A6C
 * Callers:
 *     _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x1800C52F8 (_lambda_23c6196271d56b2953730e6578deb4e6_--operator().c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1803F0DE4 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        char **a1,
        char *a2,
        __int64 a3)
{
  if ( *a1 )
    return StringCchCopyW(a2, a3, *a1);
  *(_WORD *)a2 = 0;
  return 2147943568LL;
}
