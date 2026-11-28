/*
 * XREFs of ?GetProperty@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013D8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetProperty(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wchar_t **v3; // rbx
  SystemSettings::DataModel *i; // rax

  *a3 = 0LL;
  v3 = &off_1803AC5F0;
  for ( i = a2; !SystemSettings::DataModel::IsHstringEqual(i, (const WCHAR *)*v3, (const unsigned __int16 *)a3); i = a2 )
  {
    v3 += 2;
    if ( v3 == (wchar_t **)&unk_1803AC6C0 )
      return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  }
  if ( v3 == (wchar_t **)&unk_1803AC6C0 )
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  return ((__int64 (__fastcall *)(char *, struct IInspectable **))v3[1])((char *)this - 32, a3);
}
