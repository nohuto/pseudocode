/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18007233C
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x180071470 (-DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x1800760D8 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     ?Unregister@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180076A40 (-Unregister@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataMode.c)
 *     ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180076DC8 (-UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078D00 (-get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait(
        __int64 a1)
{
  __int64 dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = a1;
  if ( !byte_1803A141A && qword_1803A1400 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A1400, (LPDWORD)&dwindex);
  return (unsigned int)dword_1803A1490;
}
