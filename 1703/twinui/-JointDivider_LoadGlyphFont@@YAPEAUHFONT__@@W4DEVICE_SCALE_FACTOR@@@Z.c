/*
 * XREFs of ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18048D9F4
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18046E910 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x18046EBD8 (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18048DAF4 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HFONT __fastcall JointDivider_LoadGlyphFont(DEVICE_SCALE_FACTOR scaleFactor)
{
  int v2; // ebx
  __int64 v3; // rdx
  wchar_t *lfFaceName; // rcx
  wchar_t v5; // ax
  wchar_t *v6; // rax
  tagLOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  if ( (dword_180687468 & 1) != 0 )
  {
    v2 = s_FontHeight;
  }
  else
  {
    dword_180687468 |= 1u;
    v2 = 16;
    if ( IsPPIEdition() )
      v2 = 22;
    s_FontHeight = v2;
  }
  memset_0(&lf, 0, sizeof(lf));
  v3 = 32LL;
  lfFaceName = lf.lfFaceName;
  do
  {
    if ( v3 == -2147483614 )
      break;
    v5 = *(wchar_t *)((char *)lfFaceName + (char *)L"Segoe MDL2 Assets" - (char *)lf.lfFaceName);
    if ( !v5 )
      break;
    *lfFaceName++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = lfFaceName - 1;
  if ( v3 )
    v6 = lfFaceName;
  *v6 = 0;
  lf.lfWeight = 350;
  lf.lfHeight = scaleFactor * v2 / -100;
  return CreateFontIndirectW(&lf);
}
