/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180263B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180262CBC (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int FullyQualifiedFilePath; // ebx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  const WCHAR *StringRawBuffer; // rax
  LONG v8; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v11; // eax
  SystemSettings::StorageSenseHandlers *v12; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h] BYREF
  int v16; // [rsp+2Ch] [rbp-D4h] BYREF
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(
                             *((_QWORD *)this + 4),
                             &v15);
  if ( FullyQualifiedFilePath >= 0 )
  {
    string = 0LL;
    if ( v15 == 1 )
    {
      v5 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v5 + 48LL))(
                                 v5,
                                 0LL,
                                 &string);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 56LL))(string, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    else
    {
      packageInfoReference = 0LL;
      WindowsDeleteString(0LL);
      v6 = *(_QWORD **)this;
      string = 0LL;
      FullyQualifiedFilePath = ((__int64 (__fastcall *)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *))v6[10])(
                                 this,
                                 &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v8 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v8;
        if ( v8 > 0 )
          FullyQualifiedFilePath = (unsigned __int16)v8 | 0x80070000;
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v19);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v20, 0, 0x208uLL);
            memset_0(v21, 0, 0x208uLL);
            v16 = 260;
            PackagePropertyString = GetPackagePropertyString(v19, 10LL, &v16, v20);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v17 = 260;
              v11 = GetPackagePropertyString(v19, 14LL, &v17, v21);
              FullyQualifiedFilePath = v11;
              if ( v11 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v11 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v12 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(string, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v12,
                                           v21,
                                           v20,
                                           a2);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(string);
    }
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)FullyQualifiedFilePath;
}
