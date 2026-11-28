/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18031D460
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180319F38 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 i; // rcx
  __int64 v6; // r8

  v2 = *((_QWORD *)this + 39);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = *((_QWORD *)this + 38); a2 != *(_DWORD *)(*(_QWORD *)i + 56LL); i += 8LL )
    {
      if ( ++v3 >= v2 )
        return;
    }
    if ( v3 < v2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 38) + 8 * v3));
      v6 = *((_QWORD *)this + 39);
      if ( v3 != v6 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 38) + 8 * v3),
          (const void *)(*((_QWORD *)this + 38) + 8 * v3 + 8),
          8 * (v6 - v3) - 8);
      --*((_QWORD *)this + 39);
    }
  }
}
