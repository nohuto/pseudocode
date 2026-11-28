/*
 * XREFs of ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802E7BB0
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18029AD90 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1802E6FFC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804F7318 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CBitBucketData::GetData(CBitBucketData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v4; // ebx
  struct _IDA *HIDA; // rax
  CBitBucket *v6; // rcx
  HBITMAP v7; // rax
  __int64 v8; // rcx
  STGMEDIUM v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2->cfFormat == word_180707A2A && (a2->tymed & 1) != 0 )
  {
    HIDA = (struct _IDA *)DataObj_GetHIDA(this, &v10, a3);
    if ( v10.hBitmap )
    {
      v7 = (HBITMAP)CBitBucket::BuildDestSpecs(v6, HIDA);
      a3->pUnkForRelease = 0LL;
      a3->hBitmap = v7;
      a3->tymed = 1;
      ReleaseStgMediumHGLOBAL(v8, &v10);
      return a3->hBitmap == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)CFSIDLData::GetData(this, a2, a3);
  }
  return v4;
}
