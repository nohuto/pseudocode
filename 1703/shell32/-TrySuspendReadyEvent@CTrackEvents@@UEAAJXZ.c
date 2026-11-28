/*
 * XREFs of ?TrySuspendReadyEvent@CTrackEvents@@UEAAJXZ @ 0x18047CA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackEvents::TrySuspendReadyEvent(CTrackEvents *this)
{
  _DWORD *v2; // rax
  unsigned int v3; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v2 = (_DWORD *)*((_QWORD *)this + 1);
  v3 = -2147467259;
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( !(_DWORD)v2 || (unsigned int)(*((_DWORD *)this + 18) - 1) <= 1 )
  {
    *((_DWORD *)this + 18) = 1;
    v3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return v3;
}
