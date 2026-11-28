/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800055F0
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800057D0 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803864C0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IPropertyStore_GetUnknown @ 0x180005204 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18001B3C0 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803863E0 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // rbx
  char *v7; // r14
  int HBITMAPFromStream; // ebx
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  struct IStream *v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v18; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 80LL))(
                          v6,
                          &unk_180544D28,
                          3LL,
                          0LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v16);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
             v16,
             &PKEY_Thumbnail,
             &v18) >= 0
        && v18.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v18, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v18);
      }
      else
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
        if ( (int)IPropertyStore_GetUnknown(v16, (__int64)&PKEY_ThumbnailStream, v9, (void **)&v15) < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                                v16,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v12 = *((_QWORD *)this + 8);
            v14 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
            HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v14);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v16, v14, &pvar, (char *)this + 72, 0, a2, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
          }
          PropVariantClear(&pvar);
        }
        else
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v15);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
      }
    }
    v10 = &v16;
  }
  else
  {
    v14 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v15 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown(v14, (__int64)v7, v13, (void **)&v15);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v15);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v15);
    }
    v10 = &v14;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v10);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
