/*
 * XREFs of ?GetSize@CMemoryByteStream@@UEAA_KXZ @ 0x180011650
 * Callers:
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CMemoryByteStream::GetSize(CMemoryByteStream *this)
{
  return *((unsigned int *)this + 4);
}
