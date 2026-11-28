/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z @ 0x180454330
 * Callers:
 *     <none>
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1801A50BC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801A50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::ShutdownServices(
        PenWorkspaceDiscoverBroker *this,
        struct IProfferService *a2)
{
  wil **v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v2 = (wil **)*((_QWORD *)this + 4);
  _m_prefetchw(v2 + 24);
  v3 = *((_DWORD *)v2 + 48);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 48, v3, v3);
  }
  while ( v4 != v3 );
  if ( !v3 )
  {
    _InterlockedExchange((volatile __int32 *)v2 + 48, 1);
    wil::details::SetEvent(v2[19], a2);
    wil::handle_wait(v2[18], (void *)0x1388);
    v2[18] = 0LL;
  }
  return 0LL;
}
