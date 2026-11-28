/*
 * XREFs of ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1803EAF80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1803E8E74 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1803EB264 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     TileCombinePath @ 0x1803EFFBC (TileCombinePath.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::GetIconLocation(
        CThumbnailAndIconExtractorImmersive *this,
        const struct CPropertyStoreHelper *a2,
        char a3,
        char *a4,
        unsigned int a5,
        WCHAR *pv,
        unsigned int *a7)
{
  int v9; // esi
  int v10; // eax
  unsigned __int16 *v11; // rbx
  unsigned int *v12; // rdi
  int IsAbsolute; // eax
  int *v14; // rcx
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  unsigned int ScaleFactorForPart; // eax
  unsigned __int16 *v20[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h]

  *(_DWORD *)pv = -1;
  *a7 = 10;
  if ( (a3 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    pv = 0LL;
    *(_OWORD *)v20 = PKEY_Tile_SmallLogoPath;
    LODWORD(v21) = 2;
    CoTaskMemFree(0LL);
    v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            a2,
            (__int128 *)v20,
            (unsigned __int16 **)&pv);
    v11 = (unsigned __int16 *)pv;
    v9 = v10;
    if ( v10 >= 0 )
    {
      v12 = 0LL;
      a7 = 0LL;
      IsAbsolute = PathIsAbsolute(pv);
      v14 = 0LL;
      if ( IsAbsolute )
      {
        v12 = (unsigned int *)v11;
        v11 = 0LL;
      }
      else
      {
        pv = 0LL;
        *(_OWORD *)v20 = PKEY_AppUserModel_PackageInstallPath;
        LODWORD(v21) = 15;
        CoTaskMemFree(0LL);
        v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               a2,
               (__int128 *)v20,
               (unsigned __int16 **)&pv);
        if ( v9 >= 0 )
        {
          CoTaskMemFree(0LL);
          v15 = TileCombinePath(pv, v11);
          v12 = a7;
          v9 = v15;
        }
        v14 = (int *)pv;
      }
      CoTaskMemFree(v14);
      if ( v9 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v17, v16);
        v20[0] = 0LL;
        v20[1] = 0LL;
        v21 = 0LL;
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               v20,
               L"%s-%d",
               v12,
               ScaleFactorForPart);
        if ( v9 >= 0 )
          v9 = StringCchCopyW(a4, a5, (char *)v20[0]);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      }
      CoTaskMemFree(v12);
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v9;
}
