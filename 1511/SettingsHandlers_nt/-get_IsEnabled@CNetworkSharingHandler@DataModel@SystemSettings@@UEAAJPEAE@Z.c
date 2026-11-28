/*
 * XREFs of ?get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DC60 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::get_IsEnabled(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        bool *a2)
{
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 184) )
    SystemSettings::DataModel::CNetworkSharingHandler::_Initialize((SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this - 32));
  v4 = *(_QWORD *)this;
  v6 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, char *))(v4 + 96))(this, &v6);
  *a2 = v6 == 0;
  return 0LL;
}
