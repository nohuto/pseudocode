/*
 * XREFs of InetVerifyAccessToPortReservation @ 0x1C00A8720
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00A8230 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C013C060 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     VerifyAccessToPortReservationUnderLock @ 0x1C00A8780 (VerifyAccessToPortReservationUnderLock.c)
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  LODWORD(a3) = VerifyAccessToPortReservationUnderLock(Resource, a2, a3);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)a3;
}
