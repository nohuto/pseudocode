/*
 * XREFs of ??1CDisplayData@@UEAA@XZ @ 0x1800D2F94
 * Callers:
 *     ??_GCDisplayData@@UEAAPEAXI@Z @ 0x1800D3110 (--_GCDisplayData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D34E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800D8740 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CDisplayData::~CDisplayData(CDisplayData *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CDisplayData::`vftable';
  v2 = (_QWORD *)((char *)this + 144);
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy((char *)this + 144);
  CDisplayData::_Cleanup(this);
  if ( *((_QWORD *)this + 19) && !IsProcessShutdownInProgress() )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy((char *)this + 152);
  if ( *v2 && !IsProcessShutdownInProgress() )
    CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(v2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
