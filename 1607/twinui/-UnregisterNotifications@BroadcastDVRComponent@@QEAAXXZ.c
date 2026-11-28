/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x1802F6354
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x1802F2D5C (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = (void *)*((_QWORD *)this + 39);
    if ( v2 )
    {
      UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 39) = 0LL;
    }
    CloseHandle(*((HANDLE *)this + 40));
    *((_QWORD *)this + 40) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 38);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( *((_QWORD *)this + 43) )
  {
    v4 = (void *)*((_QWORD *)this + 42);
    if ( v4 )
    {
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 42) = 0LL;
    }
    CloseHandle(*((HANDLE *)this + 43));
    *((_QWORD *)this + 43) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 41);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 41) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 49);
  if ( v6 )
  {
    PowerSettingUnregisterNotification(v6);
    *((_QWORD *)this + 49) = 0LL;
  }
  v7 = *((_QWORD *)this + 51);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
    *((_QWORD *)this + 51) = 0LL;
  }
  v8 = *((_QWORD *)this + 50);
  if ( v8 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v8);
    *((_QWORD *)this + 50) = 0LL;
  }
}
