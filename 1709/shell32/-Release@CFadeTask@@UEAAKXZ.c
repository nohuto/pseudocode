/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x1800252D0
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1800241A0 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18049B790 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi
  HWND v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFadeTask::`vftable';
    v3 = (HWND)*((_QWORD *)this + 2);
    if ( v3 )
      SendNotifyMessageW(v3, 0x10u, 0LL, 0LL);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
