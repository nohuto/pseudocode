/*
 * XREFs of ?_LeaveExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803B7524
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B40D0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1803B4E10 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B5510 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CWSDPublisher::_LeaveExclusive(HANDLE *this)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ReleaseMutex(this[143]);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
