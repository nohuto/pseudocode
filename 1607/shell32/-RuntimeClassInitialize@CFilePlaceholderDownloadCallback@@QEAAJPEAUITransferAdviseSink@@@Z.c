/*
 * XREFs of ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x1804565E8
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEBQEAVCFSTransfer@@@Z @ 0x18045391C (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::RuntimeClassInitialize(
        CFilePlaceholderDownloadCallback *this,
        IUnknown *a2)
{
  IAgileReference **v2; // rdi
  HRESULT AgileReference; // ebx
  IAgileReference *v6; // rcx
  HANDLE EventW; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-28h] BYREF

  v2 = (IAgileReference **)((char *)this + 64);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 8);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v6 = *v2;
      *v2 = ppAgileReference;
      ppAgileReference = v6;
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
  }
  if ( AgileReference >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 6) = EventW;
    if ( EventW )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)AgileReference;
}
