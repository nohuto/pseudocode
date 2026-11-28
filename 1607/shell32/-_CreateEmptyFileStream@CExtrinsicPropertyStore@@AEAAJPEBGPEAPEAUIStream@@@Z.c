/*
 * XREFs of ?_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z @ 0x18040B434
 * Callers:
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B360 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z @ 0x18040B640 (-_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SetUsnSourceInfoOnStream @ 0x180554C08 (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_CreateEmptyFileStream(
        CExtrinsicPropertyStore *this,
        const unsigned __int16 *a2,
        struct IStream **a3)
{
  int StreamOnFile; // ebx
  __int64 v7; // rdx
  struct IStream *v8; // rax
  struct IStream *v10; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
  StreamOnFile = SHManagedCreateStreamOnFile(a2, *((unsigned int *)this + 34), 0x200000LL);
  if ( StreamOnFile == -2147024894 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
    v7 = *((unsigned int *)this + 34);
    LODWORD(v7) = v7 | 0x1000;
    StreamOnFile = SHManagedCreateStreamOnFile(a2, v7, 0x200000LL);
  }
  if ( StreamOnFile >= 0 )
  {
    StreamOnFile = SetUsnSourceInfoOnStream(v10, *((unsigned int *)this + 49));
    if ( StreamOnFile >= 0 )
    {
      StreamOnFile = ((__int64 (__fastcall *)(struct IStream *, _QWORD))v10->lpVtbl->SetSize)(v10, 0LL);
      if ( StreamOnFile >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v10);
  return (unsigned int)StreamOnFile;
}
