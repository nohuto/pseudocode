/*
 * XREFs of ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1804CBDDC
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x18041FB24 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18044AF34 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D030 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180092C70 (SHRegGetUSDWORDW.c)
 */

COLORREF __fastcall StartMenuColor::ApplyLuminanceCap(StartMenuColor *this)
{
  int USDWORDW; // ebx
  WORD v2; // ax
  WORD pwLuminance; // [rsp+38h] [rbp+10h] BYREF
  WORD pwSaturation; // [rsp+40h] [rbp+18h] BYREF
  WORD pwHue; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS((COLORREF)this, &pwHue, &pwLuminance, &pwSaturation);
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu\\Colors",
               L"LuminanceCap",
               0x37u);
  if ( MulDiv(pwLuminance, 100, 240) <= USDWORDW )
  {
    v2 = pwLuminance;
  }
  else
  {
    v2 = MulDiv(USDWORDW, 240, 100);
    pwLuminance = v2;
  }
  return ColorHLSToRGB(pwHue, v2, pwSaturation);
}
