/*
 * XREFs of ??0SHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA@PEAUITheme@@PEAVCHighContrastTheme@23@@Z @ 0x180029148
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18002EC38 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

SystemSettings::DataModel::CHighContrastHelper::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::SHCTheme::SHCTheme(
        SystemSettings::DataModel::CHighContrastHelper::SHCTheme *this,
        struct ITheme *a2,
        struct SystemSettings::DataModel::CHighContrastTheme *a3)
{
  *(_QWORD *)this = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 1) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 8);
  return this;
}
