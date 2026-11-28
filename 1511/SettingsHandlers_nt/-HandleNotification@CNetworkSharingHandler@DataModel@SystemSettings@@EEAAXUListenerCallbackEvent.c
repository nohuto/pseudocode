/*
 * XREFs of ?HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18006D290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DC60 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::HandleNotification(
        SystemSettings::DataModel::CNetworkSharingHandler *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *((_QWORD *)a1 + 12);
  if ( *(_DWORD *)(a2 + 24) == *(_DWORD *)(result + 24) )
    return SystemSettings::DataModel::CNetworkSharingHandler::_Initialize(a1);
  return result;
}
