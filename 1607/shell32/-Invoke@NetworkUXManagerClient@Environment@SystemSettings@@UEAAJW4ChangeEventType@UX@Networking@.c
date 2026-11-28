/*
 * XREFs of ?Invoke@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJW4ChangeEventType@UX@Networking@Windows@@U_GUID@@@Z @ 0x180019820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4 (-OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::NetworkUXManagerClient::Invoke(__int64 a1, int a2, struct _GUID *a3)
{
  struct _GUID v3; // xmm0
  unsigned int v4; // r8d
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  v4 = 0;
  v7 = v3;
  if ( !a2 )
    return (unsigned int)SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival(
                           (SystemSettings::Environment::NetworkUXManagerClient *)(a1 - 8),
                           &v7);
  if ( a2 == 1 )
    return (unsigned int)SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceRemoval(
                           (SystemSettings::Environment::NetworkUXManagerClient *)(a1 - 8),
                           &v7);
  return v4;
}
