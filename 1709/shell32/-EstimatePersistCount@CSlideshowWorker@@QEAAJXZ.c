/*
 * XREFs of ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x1804C04BC
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804C03EC (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180445910 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshowWorker::EstimatePersistCount(CSlideshowWorker *this)
{
  volatile signed __int32 *v1; // rax
  unsigned int v2; // ebx
  CFileSource *v3; // rax
  unsigned int **v4; // rcx
  CFileSource *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  v2 = 0;
  if ( v1 )
    _InterlockedIncrement(v1);
  v3 = (CFileSource *)*((_QWORD *)this + 4);
  v6 = v3;
  if ( v3 )
  {
    v4 = (unsigned int **)*((_QWORD *)v3 + 2);
    if ( v4 && *v4 )
      v2 = **v4;
    ++v2;
  }
  SafeRelease<CFileSource>(&v6);
  return v2;
}
