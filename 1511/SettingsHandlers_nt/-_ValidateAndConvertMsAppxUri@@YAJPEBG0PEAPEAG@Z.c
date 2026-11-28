/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x18025AD60
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18025A440 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x18025A720 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x18025A9FC (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x18025AB58 (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x18025AEA4 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const WCHAR *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  int PackageInfo; // esi
  int v6; // eax
  const unsigned __int16 **v7; // rbp
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct IUri *v13; // [rsp+60h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  PackageInfo = _CreatePackageInfo(a1, (unsigned __int8 **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v6 = _CreateUri(a2, &v13);
    v7 = (const unsigned __int16 **)bstrString;
    PackageInfo = v6;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_4da699405349b424826c0d3336c2f45f_Traceguids, v6);
    }
    else
    {
      PackageInfo = _ValidateUri(v13);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
            PackageInfo);
      }
      else
      {
        PackageInfo = _AppxUriToResourceUri(v13, v7[6], (unsigned __int16 **)&bstrString);
        if ( PackageInfo >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( bstrString[v10] );
          PackageInfo = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, (const unsigned __int16 *)bstrString, v10, v12, a3);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(struct IUri *))v13->Release)(v13);
    }
    CoTaskMemFree_0(v7);
  }
  return (unsigned int)PackageInfo;
}
