/*
 * XREFs of ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802628F8
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180097C10 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025FC64 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025FCDC (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetAppId(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    if ( *((_DWORD *)this + 16) == 1 )
    {
      v7 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>((_QWORD *)this + 7, &v7);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    else
    {
      *a2 = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    v9 = 0LL;
    v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>((_QWORD *)this + 7, &v9);
    if ( v3 >= 0 )
    {
      v8 = 0LL;
      v4 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 88LL))(v4, &v8);
      if ( v3 >= 0 )
      {
        v7 = 0LL;
        v5 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v7);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v3;
}
