/*
 * XREFs of sub_1801E0EE8 @ 0x1801E0EE8
 * Callers:
 *     sub_18027DF74 @ 0x18027DF74 (sub_18027DF74.c)
 *     sub_1802835F8 @ 0x1802835F8 (sub_1802835F8.c)
 *     sub_1804E51FC @ 0x1804E51FC (sub_1804E51FC.c)
 *     sub_18051AEA8 @ 0x18051AEA8 (sub_18051AEA8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E0EE8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
