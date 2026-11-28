/*
 * XREFs of ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803EB0D8
 * Callers:
 *     ?Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EACF0 (-Extract@CFilePlaceholderThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803EAD40 (-GetThumbnail@CFilePlaceholderThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateHBITMAPFromStream @ 0x18001566C (CreateHBITMAPFromStream.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x1800B8540 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18021FB00 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1803EA62C (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IsErrorTransientHResult@@YA_NJ@Z @ 0x1803EAE18 (-IsErrorTransientHResult@@YA_NJ@Z.c)
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x1803EB380 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::_GetThumbnailInternal(
        CFilePlaceholderThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v5; // rsi
  int Object; // edi
  __int64 v7; // rdi
  __int64 v8; // rbx
  signed int LowPart; // esi
  unsigned __int64 QuadPart_high; // rdi
  char v11; // r15
  __int64 v12; // r8
  int v13; // esi
  bool v14; // al
  int v15; // ecx
  PROPERTYKEY v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  LARGE_INTEGER v19; // [rsp+58h] [rbp-28h] BYREF
  struct IStream *v20; // [rsp+60h] [rbp-20h] BYREF
  struct IPropertyStore *v21; // [rsp+68h] [rbp-18h] BYREF
  BOOL v22[2]; // [rsp+70h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v5 = *((_QWORD *)this + 4);
  Object = -2147418113;
  if ( v5 )
  {
    *(_QWORD *)v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
    Object = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v5 + 24LL))(
               v5,
               0LL,
               &BHID_FilePlaceholder,
               &GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
               v22);
    if ( Object < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
      return (unsigned int)Object;
    }
    v21 = 0LL;
    v7 = *(_QWORD *)v22;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
    Object = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v7 + 64LL))(v7, &v21);
    if ( Object < 0 )
    {
LABEL_22:
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
      goto LABEL_23;
    }
    v8 = *((_QWORD *)this + 8);
    LowPart = 480;
    v17.fmtid = (GUID)PKEY_StorageProviderThumbnailDimensions;
    v18 = v8;
    LODWORD(QuadPart_high) = 480;
    v17.pid = 116;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v21, (__int128 *)&v17, &v19) >= 0 )
    {
      LowPart = v19.LowPart;
      QuadPart_high = HIDWORD(v19.QuadPart);
    }
    v20 = 0LL;
    v11 = 0;
    if ( (int)v8 > LowPart || SHIDWORD(v18) > (int)QuadPart_high )
    {
      v13 = -2147018931;
      if ( !(unsigned int)IShellItem_GetItemOfflineStatus(*((struct IShellItem **)this + 4)) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
        v13 = CFilePlaceholderThumbnailHandler::_RetrieveThumbnailStreamFromResolver(this, v21, &v20);
        if ( v13 >= 0 )
          goto LABEL_18;
      }
      v11 = 1;
      v17 = PKEY_ThumbnailStream;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
      Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                 &v21,
                 (__int128 *)&v17,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 (void **)&v20);
      if ( (unsigned int)IsErrorNotFoundHResult(Object) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
        Object = CFilePlaceholderThumbnailHandler::_RetrieveThumbnailStreamFromResolver(this, v21, &v20);
        if ( IsErrorTransientHResult(Object) )
          Object = -2147483638;
      }
    }
    if ( Object < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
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
