/*
 * XREFs of ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x180266C14
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802665EC (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180266950 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180261BFC (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264748 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  int PackageFullName; // ebx
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v11; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  char v13; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+38h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string);
  if ( PackageFullName >= 0 )
  {
    v5 = *((_QWORD *)this + 9);
    v13 = 0;
    PackageFullName = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v5 + 64LL))(v5, string, &v13);
    if ( PackageFullName >= 0 )
    {
      v11 = 0LL;
      if ( v13 )
      {
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
                            *((_QWORD *)this + 9),
                            string,
                            &v14);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v6 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v6 + 48LL))(
                            v6,
                            v14,
                            &v11);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v7 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v11 + 4) + 104LL))(
               *((_QWORD *)v11 + 4),
               a2);
      }
      else
      {
        WindowsGetStringRawBuffer(string, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        PackageFullName = SystemSettings::StorageSenseHandlers::CPackageInfo::Create(a2, &v11);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IPackageInfo *))(**((_QWORD **)this + 10) + 104LL))(
                            *((_QWORD *)this + 10),
                            v11);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 56LL))(
                            *((_QWORD *)this + 10),
                            &v10);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v8 = *((_QWORD *)this + 9);
        LOBYTE(v14) = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, unsigned int *))(*(_QWORD *)v8 + 80LL))(
               v8,
               string,
               (unsigned int)(v10 - 1),
               &v14);
      }
      PackageFullName = v7;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)PackageFullName;
}
