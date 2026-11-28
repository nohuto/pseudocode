/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18031C9A0
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1803079F8 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18031B5A0 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18031B7F0 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18031B934 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x18031CE5C (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18031D288 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(
        CTemplateDownloader *this,
        struct CConnectedSearchTransport *a2)
{
  unsigned __int16 **v3; // rdx
  int SystemDirectoryPath; // ebx
  unsigned __int16 **v5; // rdx
  unsigned __int16 **v6; // rdx
  const unsigned __int16 *v7; // rdx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 4, (__int64)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((unsigned __int16 **)this + 10, v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((unsigned __int16 **)this + 13, v5);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (CTemplateDownloader *)((char *)this + 128),
                              v6);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
                                this,
                                *((const unsigned __int16 **)this + 10),
                                L"*.xaml",
                                1);
        if ( SystemDirectoryPath >= 0 )
        {
          v7 = (const unsigned __int16 *)*((_QWORD *)this + 16);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 23);
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(this, v7, L"*.dll", 0);
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"TemplateSigning",
              0,
              &v9) >= 0 )
    *((_BYTE *)this + 152) = v9 != 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"StrictSigning",
              0,
              &v9) >= 0 )
    *((_BYTE *)this + 153) = v9 != 0;
  return (unsigned int)SystemDirectoryPath;
}
