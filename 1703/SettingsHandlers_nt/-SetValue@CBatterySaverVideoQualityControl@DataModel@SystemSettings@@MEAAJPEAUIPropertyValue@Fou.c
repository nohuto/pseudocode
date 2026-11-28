/*
 * XREFs of ?SetValue@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009BDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::SetValue(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  const WCHAR *StringRawBuffer; // rdi
  unsigned __int16 **v5; // r8
  DWORD DcValueIndex; // edi
  signed int ActiveScheme; // eax
  signed int active; // edi
  GUID *v9; // rcx
  int v10; // ebx
  PCWSTR psz1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  GUID *ActivePolicyGuid; // [rsp+68h] [rbp+18h] BYREF
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  ActivePolicyGuid = 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    psz1 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_BatterySaver_VideoQuality_Video",
                           (STRSAFE_LPWSTR *)&psz1,
                           v5);
    if ( ResourceStringById < 0 )
    {
LABEL_16:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      goto LABEL_17;
    }
    DcValueIndex = StrCmpLogicalW(psz1, StringRawBuffer) == 0;
    ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
    if ( ActiveScheme )
    {
      if ( ActiveScheme > 0 )
      {
        v10 = (unsigned __int16)ActiveScheme;
        goto LABEL_15;
      }
    }
    else if ( ActivePolicyGuid )
    {
      active = PowerWriteDCValueIndex(
                 0LL,
                 ActivePolicyGuid,
                 &GUID_MULTIMEDIA_SUBGROUP,
                 &GUID_VIDEO_PLAYBACK_QUALITY_BIAS,
                 DcValueIndex);
      if ( active )
      {
        v9 = ActivePolicyGuid;
      }
      else
      {
        active = PowerSetActiveScheme(0LL, ActivePolicyGuid);
        v9 = ActivePolicyGuid;
        if ( !active )
        {
          LocalFree(ActivePolicyGuid);
          goto LABEL_16;
        }
      }
      LocalFree(v9);
      if ( active <= 0 )
      {
        ResourceStringById = active;
        goto LABEL_16;
      }
      v10 = (unsigned __int16)active;
LABEL_15:
      ResourceStringById = v10 | 0x80070000;
      goto LABEL_16;
    }
    ResourceStringById = ActiveScheme;
    goto LABEL_16;
  }
LABEL_17:
  WindowsDeleteString(string);
  return (unsigned int)ResourceStringById;
}
