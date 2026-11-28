/*
 * XREFs of ?Release@CCancelWithEvent@@UEAAKXZ @ 0x180145110
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180145348 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180145A7C (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCancelWithEvent::`vftable';
    v4 = (void *)*((_QWORD *)this + 2);
    if ( v4 )
      CloseHandle(v4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
