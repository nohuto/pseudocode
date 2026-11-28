/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C6D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_IsEnabled(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3)
{
  if ( SystemSettings::DataModel::IsHstringEqual(*((SystemSettings::DataModel **)this + 34), L"Global", a3) )
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, const HSTRING__ *, SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *))(*(_QWORD *)this + 240LL))(
      this,
      &stru_1802AB650,
      this);
  else
    *((_BYTE *)this + 264) = 1;
  *a2 = *((_BYTE *)this + 264);
  return 0LL;
}
