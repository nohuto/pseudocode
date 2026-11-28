/*
 * XREFs of ?HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009A890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AB0C (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::HandleNotification(
        SystemSettings::DataModel::CNetShowEstimatedData *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *((_QWORD *)a1 + 16);
  if ( *(_DWORD *)(a2 + 24) == *(_DWORD *)(result + 24) )
    return SystemSettings::DataModel::CNetShowEstimatedData::_Initialize(a1);
  return result;
}
