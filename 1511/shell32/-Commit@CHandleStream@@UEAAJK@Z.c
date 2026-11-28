/*
 * XREFs of ?Commit@CHandleStream@@UEAAJK@Z @ 0x180436B00
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CHandleStream::Commit(CHandleStream *this)
{
  bool v1; // zf
  void *v2; // rcx
  DWORD v3; // eax
  unsigned int v4; // ecx

  v1 = (*((_BYTE *)this + 56) & 2) == 0;
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    v3 = FlushFileBuffers(v2);
  else
    v3 = DavFlushFile(v2);
  v4 = 0;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
