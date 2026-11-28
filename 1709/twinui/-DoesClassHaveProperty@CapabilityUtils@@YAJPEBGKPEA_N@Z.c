/*
 * XREFs of ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1803B2CE4
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803A7030 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803B2834 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

__int64 __fastcall CapabilityUtils::DoesClassHaveProperty(
        const wchar_t *pszDeviceInterfaceClassGuid,
        unsigned int dwPropertyValue,
        bool *pfHasProperty)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  LSTATUS ValueW; // eax
  unsigned int dwPropertyMask; // [rsp+40h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shList; // [rsp+48h] [rbp-10h] BYREF
  unsigned int dwPropertiesSize; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shList);
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess\\Classes",
         0,
         0x20119u,
         &shList._obj);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    v7 = 0;
    dwPropertiesSize = 4;
    ValueW = RegGetValueW(
               shList._obj,
               pszDeviceInterfaceClassGuid,
               L"Properties",
               0x10u,
               0LL,
               &dwPropertyMask,
               &dwPropertiesSize);
    if ( ValueW )
    {
      if ( ValueW == 2 )
      {
        v7 = 0;
        *pfHasProperty = 0;
      }
      else if ( ValueW > 0 )
      {
        v7 = (unsigned __int16)ValueW | 0x80070000;
      }
      else
      {
        v7 = ValueW;
      }
    }
    else
    {
      *pfHasProperty = (dwPropertyValue & dwPropertyMask) == dwPropertyValue;
    }
  }
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shList);
  return v7;
}
