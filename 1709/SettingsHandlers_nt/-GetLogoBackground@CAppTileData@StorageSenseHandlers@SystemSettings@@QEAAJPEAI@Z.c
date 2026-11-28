/*
 * XREFs of ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180220888
 * Callers:
 *     ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092A80 (-GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180221880 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021C3B8 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIExecutableInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExecutableInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021C3F4 (--$As@UIExecutableInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021C430 (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        unsigned int *a2)
{
  int v3; // ebx
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+10h] BYREF

  v3 = -2147024809;
  v4 = *((_DWORD *)this + 16);
  switch ( v4 )
  {
    case 0:
      v6 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>((_QWORD *)this + 7, &v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, a2);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      return (unsigned int)v3;
    case 1:
      v6 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>((_QWORD *)this + 7, &v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, a2);
      goto LABEL_12;
    case 2:
      v6 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IExecutableInfo>((_QWORD *)this + 7, &v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, a2);
      goto LABEL_12;
  }
  return (unsigned int)v3;
}
