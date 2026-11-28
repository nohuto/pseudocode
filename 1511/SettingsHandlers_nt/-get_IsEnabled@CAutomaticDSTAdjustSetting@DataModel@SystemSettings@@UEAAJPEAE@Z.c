/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     IsTimeZoneAutoUpdateEnabled @ 0x180274EBC (IsTimeZoneAutoUpdateEnabled.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  bool v2; // di
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 226) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  v6 = 0;
  if ( (int)IsTimeZoneAutoUpdateEnabled(&v6) < 0 || !v6 )
    v2 = *((_BYTE *)this + 225) != 0;
  result = 0LL;
  *a2 = v2;
  return result;
}
