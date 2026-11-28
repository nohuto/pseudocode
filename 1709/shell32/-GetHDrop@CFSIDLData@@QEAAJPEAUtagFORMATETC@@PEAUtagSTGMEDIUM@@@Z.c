/*
 * XREFs of ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18024F1C0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18024E9C0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18000DD00 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18000DE40 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001AF9C (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18024E520 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 */

__int64 __fastcall CFSIDLData::GetHDrop(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int Data; // edi
  __int128 v7; // xmm0
  BOOL v8; // r8d
  IUnknown *pUnkForRelease; // xmm1_8
  int v10; // eax
  HBITMAP hBitmap; // rcx
  SIZE_T v12; // rax
  void *v13; // rcx
  size_t v14; // r14
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  void *v16; // rbx
  const void *v17; // rax
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  struct tagFORMATETC v20; // [rsp+38h] [rbp-28h] BYREF

  Data = CIDLDataObj::GetData(this, a2, &hMem);
  if ( Data >= 0 )
    goto LABEL_19;
  v7 = *(_OWORD *)&a2->cfFormat;
  v8 = a2->dwAspect == 2;
  *(_OWORD *)&v20.dwAspect = *(_OWORD *)&a2->dwAspect;
  v20.tymed = 1;
  *(_OWORD *)&v20.cfFormat = v7;
  Data = CFSIDLData::CreateHDrop((struct IDataObject *)this, &hMem, v8);
  if ( Data >= 0 )
  {
    if ( (int)CIDLDataObj::SetData((STGMEDIUM *)this, &v20, &hMem, 1u) >= 0 )
      Data = CIDLDataObj::GetData(this, a2, &hMem);
    if ( Data >= 0 )
    {
LABEL_19:
      if ( !a3 )
      {
        Data = -2147024809;
        goto LABEL_15;
      }
      pUnkForRelease = hMem.pUnkForRelease;
      v10 = _mm_cvtsi128_si32(*(__m128i *)&hMem.tymed);
      *(_OWORD *)&a3->tymed = *(_OWORD *)&hMem.tymed;
      a3->pUnkForRelease = pUnkForRelease;
      if ( v10 == 1 )
      {
        hBitmap = hMem.hBitmap;
        a3->pUnkForRelease = 0LL;
        v12 = GlobalSize(hBitmap);
        v14 = v12;
        if ( v12 )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          Data = CTGlobalAllocPolicy::Alloc(v13, 64, v12, &a3->hMetaFilePict);
          if ( Data < 0 )
            goto LABEL_13;
          v16 = GlobalLock(p_hBitmap->hMetaFilePict);
          v17 = GlobalLock(hMem.hBitmap);
          memcpy_0(v16, v17, v14);
          GlobalUnlock(p_hBitmap->hMetaFilePict);
          GlobalUnlock(hMem.hBitmap);
        }
        else
        {
          Data = -2147418113;
        }
        if ( Data >= 0 )
        {
LABEL_15:
          ReleaseStgMedium(&hMem);
          return (unsigned int)Data;
        }
LABEL_13:
        *(_QWORD *)&a3->tymed = 0LL;
        a3->hBitmap = 0LL;
        a3->pUnkForRelease = 0LL;
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Data;
}
