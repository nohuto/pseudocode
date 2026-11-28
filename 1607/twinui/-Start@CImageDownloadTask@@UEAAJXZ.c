/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18031EF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  IBindCtx *v7; // rcx
  int Buffer; // [rsp+60h] [rbp+28h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+30h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[6], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
        Template_z(v3, &ConnectedSearch_ImageDownloaderDownloadUrlStart, (const wchar_t *)this[6]);
      v12 = 0LL;
      v4 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))ppmk->BindToStorage)(
             ppmk,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v12);
      v2 = v4;
      if ( v4 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
          Template_zq(v5, &ConnectedSearch_ImageDownloaderDownloadUrlStop, (const wchar_t *)this[6], v4);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      v6 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v7 = ppBC;
    if ( ppBC )
    {
      ppBC = 0LL;
      ((void (__fastcall *)(IBindCtx *))v7->Release)(v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
