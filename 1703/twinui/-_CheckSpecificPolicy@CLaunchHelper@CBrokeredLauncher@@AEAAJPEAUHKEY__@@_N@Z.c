/*
 * XREFs of ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801CF62C
 * Callers:
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CF094 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(
        CBrokeredLauncher::CLaunchHelper *this,
        HKEY hkeyRoot,
        bool fFile)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  const _EVENT_DESCRIPTOR *v9; // rdx
  int v10; // ebx
  HKEY__ *obj; // rcx
  unsigned int cbSize; // [rsp+30h] [rbp-28h] BYREF
  CAutoHandle<HKEY__ *> shKeyDesktopPolicy; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  unsigned int dwBlockValue; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  v5 = 0;
  shKeyDesktopPolicy._obj = 0LL;
  v6 = RegOpenKeyExW(
         hkeyRoot,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\Associations",
         0,
         0x20019u,
         &shKeyDesktopPolicy._obj);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 2) <= 1 )
      goto LABEL_22;
    if ( v6 <= 0 )
    {
      v5 = v6;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v6;
    goto LABEL_21;
  }
  dwBlockValue = 0;
  cbSize = 4;
  v7 = L"BlockFileElevation";
  if ( !fFile )
    v7 = L"BlockProtocolElevation";
  v8 = RegQueryValueExW(shKeyDesktopPolicy._obj, v7, 0LL, 0LL, (LPBYTE)&dwBlockValue, &cbSize);
  if ( !v8 )
  {
    if ( dwBlockValue != 1 )
      goto LABEL_22;
    v5 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFBu);
    if ( fFile )
    {
      if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      {
        v9 = &AssociationLaunch_FileLaunch_DesktopAppsDisabled;
LABEL_11:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v9);
      }
    }
    else if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
    {
      v9 = &AssociationLaunch_UriLaunch_DesktopAppsDisabled;
      goto LABEL_11;
    }
    this->_sqmStatus = BlockedByGroupPolicy;
    goto LABEL_22;
  }
  if ( v8 != 2 )
  {
    if ( v8 <= 0 )
    {
      v5 = v8;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v8;
LABEL_21:
    v5 = v10 | 0x80070000;
  }
LABEL_22:
  obj = shKeyDesktopPolicy._obj;
  shKeyDesktopPolicy._obj = 0LL;
  if ( obj )
    RegCloseKey(obj);
  return v5;
}
