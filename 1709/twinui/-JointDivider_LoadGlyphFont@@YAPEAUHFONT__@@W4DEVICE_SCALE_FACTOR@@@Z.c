/*
 * XREFs of ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180453E84
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x180434ED0 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x180435198 (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x180453FA8 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

HFONT __fastcall JointDivider_LoadGlyphFont(DEVICE_SCALE_FACTOR scaleFactor)
{
  bool v2; // al
  int v3; // edx
  __int64 v4; // rdx
  wchar_t *lfFaceName; // rcx
  wchar_t v6; // ax
  wchar_t *v7; // rax
  tagLOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  if ( dword_180638688 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180638688);
    if ( dword_180638688 == -1 )
    {
      v2 = IsPPIEdition();
      v3 = 16;
      if ( v2 )
        v3 = 22;
      s_FontHeight = v3;
      Init_thread_footer(&dword_180638688);
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  v4 = 32LL;
  lfFaceName = lf.lfFaceName;
  do
  {
    if ( v4 == -2147483614 )
      break;
    v6 = *(wchar_t *)((char *)lfFaceName + (char *)L"Segoe MDL2 Assets" - (char *)lf.lfFaceName);
    if ( !v6 )
      break;
    *lfFaceName++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = lfFaceName - 1;
  if ( v4 )
    v7 = lfFaceName;
  *v7 = 0;
  lf.lfWeight = 350;
  lf.lfHeight = scaleFactor * s_FontHeight / -100;
  return CreateFontIndirectW(&lf);
}
