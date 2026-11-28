/*
 * XREFs of ?get_IsEnabled@CVPNSharingSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AC830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CVPNSharingSetting::get_IsEnabled(
        SystemSettings::DataModel::CVPNSharingSetting *this,
        bool *a2)
{
  __int64 v2; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CVPNSharingSetting *, char *))(v2 + 96))(this, &v5);
  *a2 = v5 == 0;
  return 0LL;
}
