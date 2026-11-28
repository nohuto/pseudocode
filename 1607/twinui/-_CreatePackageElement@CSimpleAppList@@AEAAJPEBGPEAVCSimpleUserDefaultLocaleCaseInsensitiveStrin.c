/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F3D84
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1803F3920 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801A5570 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1803E8E74 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803F31F0 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180574718 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x180574770 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1805749B4 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180577074 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  unsigned int v9; // edx
  __int64 v10; // rcx
  int ScaleFactorForPart; // ecx
  unsigned __int16 v12; // di
  int v13; // ecx
  __int64 v14; // r9
  unsigned int v15; // edi
  DirectUI::DUIXmlParser *v16; // rax
  HGDIOBJ v17; // rax
  struct IWICBitmapSource **ppv; // [rsp+20h] [rbp-20h]
  struct IWICImagingFactory *v20; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v21; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v22; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  v22 = this;
  *a4 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &v22);
  if ( Instance >= 0 )
  {
    Instance = DirectUI::Element::SetAccName(v22, a2);
    if ( Instance >= 0 )
    {
      if ( (dword_180789858 & 1) != 0 )
      {
        ScaleFactorForPart = dword_18078985C;
      }
      else
      {
        dword_180789858 |= 1u;
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v10, v9);
        dword_18078985C = ScaleFactorForPart;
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
                   (LPVOID *)&v20);
      if ( Instance >= 0 )
      {
        ppv = &v21;
        Instance = LoadImageWithWIC(v20, &_ImageBase, v12);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(v20, v21, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            LOBYTE(v14) = 2;
            LODWORD(ppv) = -1;
            Instance = DUI_SetDescendentElementBitmap(v22, L"LockScreenPackageImage", ho, v14, ppv);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v21->lpVtbl->Release)(v21);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))v20->lpVtbl->Release)(v20);
        if ( Instance >= 0 )
        {
          v15 = 0;
          do
          {
            if ( (unsigned __int64)v15 >= *((_QWORD *)a3 + 1) )
              break;
            v16 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v16,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         (struct DirectUI::Element **)&ho);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           (struct DirectUI::Element *)ho,
                           DirectUI::Element::ContentProp,
                           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v15),
                           (HINSTANCE)&_ImageBase);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(v22, (struct DirectUI::Element *)ho);
                v17 = ho;
                if ( Instance >= 0 )
                  v17 = 0LL;
                ho = v17;
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho);
            }
            ++v15;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            *a4 = v22;
            v22 = 0LL;
          }
        }
      }
    }
    DUI_SafeDestroyElement(&v22);
  }
  return (unsigned int)Instance;
}
