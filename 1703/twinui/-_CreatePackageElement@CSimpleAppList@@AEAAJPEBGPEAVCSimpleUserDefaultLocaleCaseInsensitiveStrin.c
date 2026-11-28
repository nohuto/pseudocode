/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E6864
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802E6404 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802E5D34 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1804A9468 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1804A94B0 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804A96DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1804ABA04 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const wchar_t *pszPackageFullName,
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *prgAppDisplayNames,
        DirectUI::Element **ppePackage)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  unsigned int v9; // edx
  CLauncherSettings *v10; // rcx
  DEVICE_SCALE_FACTOR ScaleFactorForPart; // ecx
  unsigned __int16 v12; // di
  __int32 v13; // ecx
  LOAD_IMAGE_WITH_WIC_OPTION v14; // r9d
  unsigned int v15; // edi
  DirectUI::DUIXmlParser *v16; // rax
  DirectUI::Element *v17; // rax
  ImageRtlMode pe; // [rsp+28h] [rbp-18h]
  IWICImagingFactory *pWICFactory; // [rsp+30h] [rbp-10h] BYREF
  IWICBitmapSource *pWICBitmapSource; // [rsp+38h] [rbp-8h] BYREF
  DirectUI::Element *pePackage; // [rsp+70h] [rbp+30h] BYREF
  DirectUI::Element *peAppDisplayName; // [rsp+88h] [rbp+48h] BYREF

  pePackage = this;
  *ppePackage = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &pePackage);
  if ( Instance >= 0 )
  {
    Instance = DirectUI::Element::SetAccName(pePackage, pszPackageFullName);
    if ( Instance >= 0 )
    {
      if ( (dword_180687408 & 1) != 0 )
      {
        ScaleFactorForPart = s_scaleFactor;
      }
      else
      {
        dword_180687408 |= 1u;
        ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v10, v9);
        s_scaleFactor = ScaleFactorForPart;
      }
      v12 = 10410;
      v13 = ScaleFactorForPart - 140;
      if ( v13 )
      {
        if ( v13 == 40 )
          v12 = 10412;
      }
      else
      {
        v12 = 10411;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&pWICFactory);
      if ( Instance >= 0 )
      {
        Instance = LoadImageWithWIC(
                     pWICFactory,
                     (HINSTANCE__ *)&CLSID_OpenControlPanel,
                     (const wchar_t *)v12,
                     v14,
                     &pWICBitmapSource);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(pWICFactory, pWICBitmapSource, (HBITMAP__ **)&peAppDisplayName);
          if ( Instance >= 0 )
          {
            Instance = DUI_SetDescendentElementBitmap(
                         pePackage,
                         L"LockScreenPackageImage",
                         (HBITMAP__ *)peAppDisplayName,
                         2u,
                         0xFFFFFFFF,
                         pe);
            DeleteObject(peAppDisplayName);
          }
          pWICBitmapSource->Release(pWICBitmapSource);
        }
        pWICFactory->Release(pWICFactory);
        if ( Instance >= 0 )
        {
          v15 = 0;
          do
          {
            if ( v15 >= prgAppDisplayNames->_celem )
              break;
            v16 = CDUIResourceManager::GetParserForThread(&g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v16,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         &peAppDisplayName);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           peAppDisplayName,
                           DirectUI::Element::ContentProp,
                           prgAppDisplayNames->_parray[v15],
                           (HINSTANCE__ *)&CLSID_OpenControlPanel);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(pePackage, peAppDisplayName);
                v17 = peAppDisplayName;
                if ( Instance >= 0 )
                  v17 = 0LL;
                peAppDisplayName = v17;
              }
              DUI_SafeDestroyElement(&peAppDisplayName);
            }
            ++v15;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            *ppePackage = pePackage;
            pePackage = 0LL;
          }
        }
      }
    }
    DUI_SafeDestroyElement(&pePackage);
  }
  return (unsigned int)Instance;
}
