/*
 * XREFs of ?IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z @ 0x180095C90
 * Callers:
 *     ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50 (-GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_K@Z @ 0x18016C378 (-_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_.c)
 *     ?Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x180188474 (-Compare@CImmersiveAppFinderByAppId@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::IsEqualByAppId(LPCWCH *this, const WCHAR *a2, int *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = CompareStringOrdinal(a2, -1, this[50], -1, 1) == 2;
  result = 0LL;
  *a3 = v4;
  return result;
}
