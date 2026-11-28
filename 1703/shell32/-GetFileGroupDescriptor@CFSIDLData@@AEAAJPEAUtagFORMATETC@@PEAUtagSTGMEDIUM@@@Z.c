/*
 * XREFs of ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802516B0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180250F50 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800115E0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800116D0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802508D0 (-CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileGroupDescriptor(
        CFSIDLData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int Data; // ebx
  IUnknown *pUnkForRelease; // xmm1_8
  struct tagSTGMEDIUM v9; // [rsp+20h] [rbp-38h] BYREF

  Data = CIDLDataObj::GetData(this, a2, &v9);
  if ( Data >= 0 )
    goto LABEL_6;
  Data = CFSIDLData::CreateFileGroupDescriptor(this, &v9);
  if ( Data >= 0 )
  {
    if ( (int)CIDLDataObj::SetData((STGMEDIUM *)this, a2, &v9, 1u) >= 0 )
      Data = CIDLDataObj::GetData(this, a2, &v9);
    if ( Data >= 0 )
    {
LABEL_6:
      pUnkForRelease = v9.pUnkForRelease;
      *(_OWORD *)&a3->tymed = *(_OWORD *)&v9.tymed;
      a3->pUnkForRelease = pUnkForRelease;
    }
  }
  return (unsigned int)Data;
}
