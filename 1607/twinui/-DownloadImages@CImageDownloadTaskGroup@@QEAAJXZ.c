/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18031E270
 * Callers:
 *     _lambda_bc0dda32adbc8e17392e28e617a020cb_::operator() @ 0x18031DD44 (_lambda_bc0dda32adbc8e17392e28e617a020cb_--operator().c)
 *     _lambda_faeac713c2c818dcef7c74a603a1c626_::operator() @ 0x18031DDF0 (_lambda_faeac713c2c818dcef7c74a603a1c626_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800CCA90 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18031F050 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(void **this)
{
  signed int Error; // ebx
  HWND v3; // rcx
  unsigned int v4; // esi
  void *v5; // rbx
  APTTYPE v7; // [rsp+20h] [rbp-18h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( Error >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)this[5] + 24LL))(this[5], &v8);
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      v9 = 0LL;
      v5 = this[5];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
                v5,
                v4,
                &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
                &v9);
      if ( Error >= 0 )
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      ++v4;
    }
    while ( Error >= 0 );
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, this + 6, 1u, 0xFFFFFFFF, v7, 4u) != -1 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
    }
  }
  return (unsigned int)Error;
}
