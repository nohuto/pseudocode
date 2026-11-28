/*
 * XREFs of WPP_SF_sqL @ 0x1800790C0
 * Callers:
 *     ?HandleNotification@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAXW4InternetSharingCallbackType@23@@Z @ 0x180073230 (-HandleNotification@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAXW4InternetShar.c)
 *     ?HandleNotification@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXW4InternetSharingCallbackType@23@@Z @ 0x1800733F0 (-HandleNotification@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXW4InternetSharingCall.c)
 *     ?HandleNotification@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAXW4InternetSharingCallbackType@23@@Z @ 0x180073880 (-HandleNotification@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAXW4InternetSharing.c)
 *     ?HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180074020 (-HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqL(TRACEHANDLE a1, USHORT a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, a2, v6, v5, va, 8LL, va1, 4LL, 0LL);
}
