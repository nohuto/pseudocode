/*
 * XREFs of ?SetFilePointer@CMemoryByteStream@@UEAAJ_JKPEA_K@Z @ 0x180011600
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMemoryByteStream::SetFilePointer(CMemoryByteStream *this, __int64 a2, int a3, unsigned __int64 *a4)
{
  unsigned int v4; // r10d
  int v6; // r8d

  if ( (unsigned __int64)(a2 + 0x80000000LL) > 0xFFFFFFFF )
  {
    return (unsigned int)-2147483637;
  }
  else
  {
    v4 = 0;
    if ( a3 )
    {
      v6 = a3 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return (unsigned int)-2147024809;
        LODWORD(a2) = *((_DWORD *)this + 4) + a2;
      }
      else
      {
        LODWORD(a2) = *((_DWORD *)this + 6) + a2;
      }
    }
    if ( *((_DWORD *)this + 4) < (unsigned int)a2 )
      LODWORD(a2) = *((_DWORD *)this + 4);
    *((_DWORD *)this + 6) = a2;
    if ( a4 )
      *a4 = (unsigned int)a2;
  }
  return v4;
}
