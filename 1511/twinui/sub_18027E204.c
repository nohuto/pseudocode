/*
 * XREFs of sub_18027E204 @ 0x18027E204
 * Callers:
 *     ?dtor$0@?0??_Rethrow_future_exception@std@@YAXVexception_ptr@1@@Z@4HA @ 0x180173977 (-dtor$0@-0--_Rethrow_future_exception@std@@YAXVexception_ptr@1@@Z@4HA.c)
 *     sub_18027DF74 @ 0x18027DF74 (sub_18027DF74.c)
 *     sub_18027E2F0 @ 0x18027E2F0 (sub_18027E2F0.c)
 *     sub_1802835F8 @ 0x1802835F8 (sub_1802835F8.c)
 *     sub_1804E51FC @ 0x1804E51FC (sub_1804E51FC.c)
 *     sub_18051AEA8 @ 0x18051AEA8 (sub_18051AEA8.c)
 *     sub_18051B000 @ 0x18051B000 (sub_18051B000.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18027E204(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v2; // rcx

  result = &off_1805F4648;
  *a1 = &off_1805F4648;
  v2 = a1[1];
  if ( v2 )
    return (__int64 (__fastcall **)())RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
  return result;
}
