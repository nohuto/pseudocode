/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804179F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C4E48 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802B0C34 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804182C0 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  const struct _GUID *v9; // r9
  int ThumbnailHandlerAndStreamFromUrl; // ebx
  HBITMAP v12; // [rsp+30h] [rbp-40h] BYREF
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  v6 = *((_QWORD *)this + 2);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
         v6,
         &PKEY_ImageParsingName,
         &v16) < 0 )
    goto LABEL_16;
  pstm = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       *((struct IShellItem **)this + 2),
                                       v16,
                                       &pstm,
                                       v9,
                                       &v13);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( a4 )
    {
      v12 = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HBITMAP *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                                           v13,
                                           (unsigned __int16)a6,
                                           &v12,
                                           v15);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap((unsigned __int16)a6, v12, a4);
      IStream_Reset(pstm);
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v12);
    }
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 && a5 )
    {
      v12 = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HBITMAP *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                                           v13,
                                           HIWORD(a6),
                                           &v12,
                                           v15);
      if ( ThumbnailHandlerAndStreamFromUrl < 0
        || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(HIWORD(a6), v12, a5),
            ThumbnailHandlerAndStreamFromUrl < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0LL;
        }
      }
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v12);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_16:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
