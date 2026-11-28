/*
 * XREFs of sub_18022C124 @ 0x18022C124
 * Callers:
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_18022C124(__int64 a1)
{
  void *v2; // rcx
  DWORD result; // eax
  void *v4; // rcx
  void *v5; // rcx
  HKEY v6; // rcx
  void *v7; // rcx
  HKEY v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( *(_QWORD *)(a1 + 296) )
  {
    v2 = *(void **)(a1 + 288);
    if ( v2 )
      UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    result = CloseHandle(*(HANDLE *)(a1 + 296));
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v4 = *(void **)(a1 + 368);
    if ( v4 )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    result = CloseHandle(*(HANDLE *)(a1 + 360));
  }
  if ( *(_QWORD *)(a1 + 328) )
  {
    v5 = *(void **)(a1 + 336);
    if ( v5 )
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    result = CloseHandle(*(HANDLE *)(a1 + 328));
  }
  v6 = *(HKEY *)(a1 + 280);
  if ( v6 )
    result = RegCloseKey(v6);
  if ( *(_QWORD *)(a1 + 320) )
  {
    v7 = *(void **)(a1 + 312);
    if ( v7 )
    {
      UnregisterWaitEx(v7, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    result = CloseHandle(*(HANDLE *)(a1 + 320));
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  v8 = *(HKEY *)(a1 + 304);
  if ( v8 )
  {
    result = RegCloseKey(v8);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v9 = *(void **)(a1 + 400);
  if ( v9 )
  {
    result = PowerSettingUnregisterNotification(v9);
    *(_QWORD *)(a1 + 400) = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 416);
  if ( v10 )
  {
    result = RtlUnsubscribeWnfNotificationWaitForCompletion(v10);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 408);
  if ( v11 )
  {
    result = RtlUnsubscribeWnfNotificationWaitForCompletion(v11);
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  return result;
}
