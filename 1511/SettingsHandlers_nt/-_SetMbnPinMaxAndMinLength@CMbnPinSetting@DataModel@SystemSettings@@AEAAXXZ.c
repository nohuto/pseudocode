/*
 * XREFs of ?_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18008582C
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180084820 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetMbnPinMaxAndMinLength(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  _DWORD *v1; // rsi
  int v3; // eax
  _DWORD *v4; // rsi

  v1 = (_DWORD *)((char *)this + 400);
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 34) + 48LL))(
         *((_QWORD *)this + 34),
         (char *)this + 400);
  if ( *v1 >= 0x11u )
    *v1 = 16;
  if ( v3 >= 0 )
  {
    v4 = (_DWORD *)((char *)this + 404);
    if ( (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 34) + 40LL))(
           *((_QWORD *)this + 34),
           (char *)this + 404) < 0
      || *v4 >= 0x11u )
    {
      *v4 = 4;
    }
  }
}
