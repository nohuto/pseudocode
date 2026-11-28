/*
 * XREFs of ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804C3748
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804C4DF8 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x180221A78 (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

CAutoColorImageData *__fastcall CAutoColorImageData::`scalar deleting destructor'(CAutoColorImageData *this)
{
  unsigned int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rsi
  CPixelBucket *v5; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v2 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v2 )
    {
      v3 = 0LL;
      v4 = v2;
      do
      {
        v5 = *(CPixelBucket **)(v3 + *((_QWORD *)this + 1));
        if ( v5 )
          CPixelBucket::`scalar deleting destructor'(v5);
        v3 += 8LL;
        --v4;
      }
      while ( v4 );
    }
    LocalFree(*((HLOCAL *)this + 1));
  }
  CZeroInitNew::operator delete(this);
  return this;
}
