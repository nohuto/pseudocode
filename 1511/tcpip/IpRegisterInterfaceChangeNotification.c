/*
 * XREFs of IpRegisterInterfaceChangeNotification @ 0x1C00AD950
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterInterfaceChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 20352LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 48) = 2;
  return 0LL;
}
