/*
 * XREFs of ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x18040B780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A75C (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     SHCreateMemoryStream @ 0x18008BFAC (SHCreateMemoryStream.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z @ 0x18040B6FC (-s_CopyStreamContents@CExtrinsicPropertyStore@@CAJPEAUIStream@@0@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::s_GetThumbnailStreamValue(
        struct CExtrinsicPropertyStore *a1,
        struct tagPROPVARIANT *a2)
{
  int StreamOnFile; // ebx
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF
  IStream *pstmFrom; // [rsp+48h] [rbp-30h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  a2->bstrblobVal.pData = 0LL;
  StreamOnFile = 0;
  if ( *((_DWORD *)a1 + 58) )
    goto LABEL_17;
  pstmFrom = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstmFrom);
  StreamOnFile = SHManagedCreateStreamOnFile(*((_QWORD *)a1 + 25), 32LL, 0x200000LL);
  if ( StreamOnFile >= 0 )
  {
    pstm = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
    StreamOnFile = SHCreateMemoryStream(0LL, 0, &pstm);
    if ( StreamOnFile >= 0 )
    {
      StreamOnFile = CExtrinsicPropertyStore::s_CopyStreamContents(pstmFrom, pstm);
      if ( StreamOnFile >= 0 )
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)a1 + 28, (__int64 *)&pstm);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  }
  if ( StreamOnFile == -2147024894 )
    StreamOnFile = 0;
  if ( StreamOnFile >= 0 )
    *((_DWORD *)a1 + 58) = 1;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstmFrom);
  if ( StreamOnFile >= 0 )
  {
LABEL_17:
    if ( *((_QWORD *)a1 + 28) )
    {
      a2->vt = 66;
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))a1 + 28))(
                             *((_QWORD *)a1 + 28),
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             &a2->ulVal);
    }
  }
  return (unsigned int)StreamOnFile;
}
