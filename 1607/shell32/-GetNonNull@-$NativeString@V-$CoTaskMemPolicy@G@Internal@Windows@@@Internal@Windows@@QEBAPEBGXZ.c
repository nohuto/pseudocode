/*
 * XREFs of ?GetNonNull@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAPEBGXZ @ 0x18010595C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetNonNull(
        __int64 a1)
{
  const WCHAR *result; // rax

  result = &pszPath;
  if ( *(_QWORD *)a1 )
    return *(const WCHAR **)a1;
  return result;
}
