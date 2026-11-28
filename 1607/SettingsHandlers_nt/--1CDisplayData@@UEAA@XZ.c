/*
 * XREFs of ??1CDisplayData@@UEAA@XZ @ 0x1800D8344
 * Callers:
 *     ??_GCDisplayData@@UEAAPEAXI@Z @ 0x1800D8470 (--_GCDisplayData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D882C (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAAHXZ @ 0x1800D8870 (-Destroy@-$CDPA_Base@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800DDA54 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDisplayData::~CDisplayData(CDisplayData *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CDisplayData::`vftable';
  v2 = (_QWORD *)((char *)this + 144);
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy((char *)this + 144);
  CDisplayData::_Cleanup(this);
  if ( *((_QWORD *)this + 19) )
    CDPA_Base<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::Destroy((char *)this + 152);
  if ( *v2 )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
