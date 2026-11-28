/*
 * XREFs of ?Release@CAnimationCallback@@UEAAKXZ @ 0x180358E30
 * Callers:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x18001ADE0 (--$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z.c)
 * Callees:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x180358AF0 (--_ECAnimationCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAnimationCallback::Release(CAnimationCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CAnimationCallback::`vector deleting destructor'(this, 1);
  return v1;
}
