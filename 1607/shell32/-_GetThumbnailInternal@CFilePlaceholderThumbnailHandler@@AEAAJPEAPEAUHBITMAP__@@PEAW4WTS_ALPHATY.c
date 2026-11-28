/*
 * XREFs of ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1804101F8
 * Callers:
 *     ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18040FDE0 (-Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18040FE30 (-GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateHBITMAPFromStream @ 0x18000C840 (CreateHBITMAPFromStream.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180075C28 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1800A2944 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18025C21C (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x180406908 (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IsErrorTransientHResult@@YA_NJ@Z @ 0x18040FF00 (-IsErrorTransientHResult@@YA_NJ@Z.c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x180410498 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(
        CFilePlaceholderThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v5; // rbx
  int Object; // edi
  __int64 v7; // rbx
  __int64 v8; // rbx
  signed int LowPart; // esi
  unsigned __int64 QuadPart_high; // rdi
  char v11; // r15
  __int64 v12; // r8
  int v13; // esi
  bool v14; // al
  int v15; // ecx
  PROPERTYKEY v17; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  struct IStream *v20; // [rsp+60h] [rbp-20h] BYREF
  struct IPropertyStore *v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v5 = *((_QWORD *)this + 4);
  Object = -2147418113;
  if ( v5 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    Object = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
               v5,
               0LL,
               &BHID_FilePlaceholder,
               &GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
               &v22);
    if ( Object < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      return (unsigned int)Object;
    }
    v21 = 0LL;
    v7 = v22;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
    Object = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v7 + 64LL))(v7, &v21);
    if ( Object < 0 )
    {
LABEL_22:
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
      goto LABEL_23;
    }
    v8 = *((_QWORD *)this + 8);
    LowPart = 480;
    v17.fmtid = (GUID)PKEY_StorageProviderThumbnailDimensions;
    v19 = v8;
    LODWORD(QuadPart_high) = 480;
    v17.pid = 116;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v21, (__int128 *)&v17, &v18) >= 0 )
    {
      LowPart = v18.LowPart;
      QuadPart_high = HIDWORD(v18.QuadPart);
    }
    v20 = 0LL;
    v11 = 0;
    if ( (int)v8 > LowPart || SHIDWORD(v19) > (int)QuadPart_high )
    {
      v13 = -2147018931;
      if ( !(unsigned int)IShellItem_GetItemOfflineStatus(*((struct IShellItem **)this + 4)) )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
        v13 = CFilePlaceholderThumbnailHandler::_RetrieveThumbnailStreamFromResolver(this, v21, &v20);
        if ( v13 >= 0 )
          goto LABEL_18;
      }
      v11 = 1;
      v17 = PKEY_ThumbnailStream;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
      Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                 &v21,
                 (__int128 *)&v17,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 (void **)&v20);
      if ( (unsigned int)IsErrorNotFoundHResult(Object) )
      {
        v14 = IsErrorTransientHResult(v13);
        v15 = Object;
        if ( v14 )
          v15 = -2147483638;
        Object = v15;
      }
    }
    else
    {
      v17 = PKEY_ThumbnailStream;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
      Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                 &v21,
                 (__int128 *)&v17,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 (void **)&v20);
      if ( (unsigned int)IsErrorNotFoundHResult(Object) )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
        Object = CFilePlaceholderThumbnailHandler::_RetrieveThumbnailStreamFromResolver(this, v21, &v20);
        if ( IsErrorTransientHResult(Object) )
          Object = -2147483638;
      }
    }
    if ( Object < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v20);
      goto LABEL_22;
    }
LABEL_18:
    Object = CreateHBITMAPFromStream((__int64)v20, v8, v12, a2);
    if ( Object >= 0 && v11 )
      Object = 307712;
    goto LABEL_21;
  }
  return (unsigned int)Object;
}
