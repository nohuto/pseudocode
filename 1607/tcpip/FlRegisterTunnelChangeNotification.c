/*
 * XREFs of FlRegisterTunnelChangeNotification @ 0x1C0098800
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 */

__int64 __fastcall FlRegisterTunnelChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 320LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 48) = 2;
  return 0LL;
}
