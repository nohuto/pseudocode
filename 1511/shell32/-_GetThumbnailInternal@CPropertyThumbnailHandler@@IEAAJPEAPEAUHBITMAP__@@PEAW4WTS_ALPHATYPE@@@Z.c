/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180027928
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180027B40 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803F3DD0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180013D70 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     CreateHBITMAPFromStream @ 0x18001566C (CreateHBITMAPFromStream.c)
 *     IPropertyStore_GetUnknown @ 0x180018F00 (IPropertyStore_GetUnknown.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803F3CF0 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // r15
  char *v7; // rdi
  int HBITMAPFromStream; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-21h] BYREF
  struct IPropertyStore *v18; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v20; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v6 + 80LL))(
                          v6,
                          &unk_1805F5B78,
                          3LL,
                          0LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v18);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v18->lpVtbl->GetValue)(
             v18,
             &PKEY_Thumbnail,
             &v20) >= 0
        && v20.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v20, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v20);
      }
      else
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
        if ( (int)IPropertyStore_GetUnknown((__int64)v18, (__int64)&PKEY_ThumbnailStream, v9, (void **)&v16) < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v18->lpVtbl->GetValue)(
                                v18,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v13 = *((_QWORD *)this + 8);
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
            HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v13 + 32LL))(
                                  v13,
                                  &v17);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v18, v17, &pvar, (unsigned int *)this + 18, 0, a2, a3);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
          }
          PropVariantClear(&pvar);
        }
        else
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v16, *((_QWORD *)this + 9), v10, a2);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
      }
    }
    v11 = (__int64 *)&v18;
  }
  else
  {
    v17 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v16 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown((__int64)v17, (__int64)v7, v14, (void **)&v16);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v16, *((_QWORD *)this + 9), v15, a2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
    }
    v11 = (__int64 *)&v17;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
