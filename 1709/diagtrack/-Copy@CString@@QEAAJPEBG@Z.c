/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180144AD0 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801462B0 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180146868 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1801469B8 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180149708 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18014A06C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18014A6DC (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18014AB08 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B640 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B878 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 */

__int64 __fastcall CString::Copy(CString *this, size_t *a2)
{
  size_t *v2; // r15
  CString *v3; // rbx
  __int64 v4; // r14
  unsigned int v5; // esi
  int v6; // esi
  unsigned int *v7; // r12
  size_t v8; // rax
  char *v10; // [rsp+20h] [rbp-48h]

  v2 = a2;
  v3 = this;
  if ( !a2 )
  {
    CString::UnInitialize(this, 1);
    return 0;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)a2 + v4) );
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v6 = -2147024362;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids);
  }
  else
  {
    v5 = v4 + 1;
    v7 = (unsigned int *)((char *)this + 8);
    v10 = (char *)this + 8;
    if ( v5 > *((_DWORD *)this + 2) || !*(_QWORD *)this )
    {
      CString::UnInitialize(this, 1);
      try
      {
        v8 = 2LL * v5;
        if ( !is_mul_ok(v5, 2uLL) )
          v8 = -1LL;
        *(_QWORD *)v3 = operator new[](v8);
      }
      catch ( ... )
      {
        v3 = this;
        v2 = a2;
        v7 = (unsigned int *)v10;
      }
      if ( !*(_QWORD *)v3 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids);
        return (unsigned int)-2147024882;
      }
      **(_WORD **)v3 = 0;
      *((_DWORD *)v3 + 2) = v5;
    }
    v6 = StringCchCopyW(*(unsigned __int16 **)v3, *v7, v2);
    if ( v6 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v4;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids,
        v6);
  }
  return (unsigned int)v6;
}
