/*
 * XREFs of WPP_SF_sL @ 0x180078EB4
 * Callers:
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdateCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007758C (-UpdateCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078680 (-get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078910 (-get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sL(TRACEHANDLE a1, USHORT a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  return TraceMessage(a1, 0x2Bu, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, a2, v6, v5, va, 4LL, 0LL);
}
