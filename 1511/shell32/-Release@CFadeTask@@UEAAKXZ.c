/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x180120B00
 * Callers:
 *     CFadeTask_CreateInstance @ 0x180120A70 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18053F480 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFadeTask::`vftable';
    v4 = (HWND)*((_QWORD *)this + 2);
    if ( v4 )
      SendNotifyMessageW(v4, 0x10u, 0LL, 0LL);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
