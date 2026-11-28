/*
 * XREFs of ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18002020C
 * Callers:
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18001FB9C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18003DA50 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x180536874 (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

HFONT __fastcall JointDivider_LoadGlyphFont(enum DEVICE_SCALE_FACTOR a1)
{
  int v2; // ebx
  LOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  if ( (dword_1807811C0 & 1) != 0 )
  {
    v2 = dword_1807811C4;
  }
  else
  {
    dword_1807811C0 |= 1u;
    v2 = IsPPIEdition() ? 22 : 16;
    dword_1807811C4 = v2;
  }
  memset_0(&lf, 0, sizeof(lf));
  StringCchCopyW((unsigned __int16 *)lf.lfFaceName, 0x20uLL, L"Segoe MDL2 Assets");
  lf.lfWeight = 350;
  lf.lfHeight = a1 * v2 / -100;
  return CreateFontIndirectW(&lf);
}
