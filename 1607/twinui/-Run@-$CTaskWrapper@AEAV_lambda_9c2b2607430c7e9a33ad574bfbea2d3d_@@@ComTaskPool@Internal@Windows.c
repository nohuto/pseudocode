/*
 * XREFs of ?Run@?$CTaskWrapper@AEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180392580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_ &>::Run(
        __int64 a1)
{
  int v1; // edx
  HWND v2; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(HWND *)(a1 + 16);
  if ( v1 <= 200 )
    return CIconicRepresentationLoader::_RequestFromThumbnailCache(v2, v1);
  else
    return CImmersiveSplash_RequestSplashScreenIconicThumbnail(v2, v1);
}
