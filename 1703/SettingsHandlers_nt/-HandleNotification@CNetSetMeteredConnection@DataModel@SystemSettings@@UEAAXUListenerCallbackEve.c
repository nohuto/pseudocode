/*
 * XREFs of ?HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800AE460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AE5F4 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::HandleNotification(
        SystemSettings::DataModel::CNetSetMeteredConnection *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *((_QWORD *)a1 + 14);
  if ( *(_DWORD *)(a2 + 24) == *(_DWORD *)(result + 24) )
    return SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize(a1);
  return result;
}
