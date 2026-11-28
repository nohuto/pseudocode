/*
 * XREFs of ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180010ECC (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180011140 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180011914 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x180107468 (--4CString@@QEAAAEAV0@AEAV0@@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180107784 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180107DA8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180108060 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801083D4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180108680 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CString::Copy(CString *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r15
  CString *v3; // rbx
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
  v5 = v4 + 1;
  if ( (int)v4 + 1 < (unsigned int)v4 )
  {
    v7 = -2147024362;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
  }
  else
  {
    if ( v5 > *((_DWORD *)this + 2) || !*(_QWORD *)this )
    {
      CString::UnInitialize(this, 1);
      try
      {
        v6 = 2LL * v5;
        if ( !is_mul_ok(v5, 2uLL) )
          v6 = -1LL;
        *(_QWORD *)v3 = operator new(v6);
      }
      catch ( ... )
      {
        v3 = this;
        v2 = a2;
      }
      if ( !*(_QWORD *)v3 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
        return (unsigned int)-2147024882;
      }
      **(_WORD **)v3 = 0;
      *((_DWORD *)v3 + 2) = v5;
    }
    v7 = StringCchCopyW(*(unsigned __int16 **)v3, *((unsigned int *)v3 + 2), v2);
    if ( v7 >= 0 )
    {
      *((_DWORD *)v3 + 3) = v4;
      return 0;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids,
        (unsigned int)v7);
  }
  return (unsigned int)v7;
}
