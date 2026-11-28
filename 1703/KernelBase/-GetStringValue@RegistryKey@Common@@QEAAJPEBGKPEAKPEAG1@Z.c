/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001D190
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001D61C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     GetExtensionProperty @ 0x1800784C0 (GetExtensionProperty.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800CF008 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rbx
  HKEY v6; // rcx
  LSTATUS v9; // eax
  unsigned int v10; // ecx
  DWORD v11; // edx
  DWORD v13; // [rsp+50h] [rbp+18h] BYREF

  v5 = a5;
  v6 = *this;
  v13 = 2 * a3;
  v9 = RegQueryValueExW(v6, a2, 0LL, 0LL, (LPBYTE)a5, &v13);
  v10 = v9;
  if ( v9 && v9 != 234 )
  {
    if ( v9 <= 0 )
      return v10;
    v10 = (unsigned __int16)v9;
LABEL_16:
    v10 |= 0x80070000;
    return v10;
  }
  if ( (v13 & 1) == 0 )
  {
    v11 = v13 >> 1;
    if ( v13 >> 1 )
    {
      if ( v9 || !v5 )
      {
        --v11;
      }
      else if ( v5[v11 - 1] )
      {
        if ( v11 + 1 > a3 )
        {
          ++v11;
          v10 = 234;
        }
        else
        {
          v5[v11] = 0;
        }
      }
      else
      {
        --v11;
      }
    }
    if ( a4 )
      *a4 = v11;
    if ( (int)v10 <= 0 )
      return v10;
    v10 = (unsigned __int16)v10;
    goto LABEL_16;
  }
  return 2147942413LL;
}
