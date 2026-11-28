/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D29C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D508 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18001DCB0 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180164B20 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x180166708 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180166A34 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180166F60 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1801672C0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801676E0 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180167D50 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18016802C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801683E0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180168618 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CString::Copy(void **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r15
  void **v3; // rbx
  __int64 v4; // r14
  unsigned int v5; // esi
  size_t v6; // rax
  int v7; // esi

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
  while ( a2[v4] );
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v7 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
  }
  else
  {
    v5 = v4 + 1;
    if ( (unsigned int)(v4 + 1) > *((_DWORD *)this + 2) || !*this )
    {
      CString::UnInitialize(this, 1);
      try
      {
        v6 = 2LL * v5;
        if ( !is_mul_ok(v5, 2uLL) )
          v6 = -1LL;
        *v3 = operator new(v6);
      }
      catch ( ... )
      {
        v3 = this;
        v2 = a2;
      }
      if ( !*v3 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
        return (unsigned int)-2147024882;
      }
      *(_WORD *)*v3 = 0;
      *((_DWORD *)v3 + 2) = v5;
    }
    v7 = StringCchCopyW((unsigned __int16 *)*v3, *((unsigned int *)v3 + 2), v2);
    if ( v7 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v4;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids,
        (unsigned int)v7);
  }
  return (unsigned int)v7;
}
