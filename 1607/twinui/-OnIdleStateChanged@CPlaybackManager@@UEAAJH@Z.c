/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x18001C5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int a2)
{
  unsigned int Pointer; // ebx

  Pointer = 1;
  if ( *((_BYTE *)this + 60)
    || (InitOnceExecuteOnce((PINIT_ONCE)this + 5, CPlaybackManager::PBMInitialize, (char *)this - 136, 0LL),
        *((_BYTE *)this + 60)) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
    if ( a2 )
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, 0LL, *((_QWORD *)this + 8)).Pointer;
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 2);
  }
  return Pointer;
}
