/*
 * XREFs of IpRegisterNeighborChangeNotification @ 0x1C0162490
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterNeighborChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 17432LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 144) = 2;
  return 0LL;
}
