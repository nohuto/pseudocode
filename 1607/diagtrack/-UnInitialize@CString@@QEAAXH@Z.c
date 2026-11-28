/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180010ECC (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180011140 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x180011730 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??1CString@@QEAA@XZ @ 0x18007B590 (--1CString@@QEAA@XZ.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180105734 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801072E4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1801073E0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801074A8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180107DA8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z @ 0x180108910 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

void __fastcall CString::UnInitialize(void **this, int a2)
{
  if ( *this )
  {
    if ( a2 )
    {
      operator delete(*this);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( a2 )
    *((_DWORD *)this + 2) = 0;
}
