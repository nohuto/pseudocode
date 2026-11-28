/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C43B4
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5BDC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C6114 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800DA168 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x180163538 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetImageColorizationData(
        CMemoryCachedImage *this,
        struct CAutoColorImageData **a2)
{
  CAutoColorImageData *v4; // rax
  CAutoColorImageData *v5; // rbx
  volatile signed __int32 *v6; // rax
  struct CAutoColorImageData *v7; // rax
  CAutoColorImageData *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 75) )
  {
    v4 = (CAutoColorImageData *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_DWORD *)v4 + 8) = 0;
      *(_DWORD *)v4 = 1;
      v9 = v4;
    }
    else
    {
      v5 = 0LL;
      v9 = 0LL;
    }
    if ( v5 && (int)CAutoColorImageData::CreateImageColorizationData(v5, this) < 0 )
      SafeRelease<CAutoColorImageData>(&v9);
    else
      *((_QWORD *)this + 75) = v5;
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 75);
  if ( v6 )
    _InterlockedIncrement(v6);
  v7 = (struct CAutoColorImageData *)*((_QWORD *)this + 75);
  *a2 = v7;
  return v7 == 0LL ? 0x80004005 : 0;
}
