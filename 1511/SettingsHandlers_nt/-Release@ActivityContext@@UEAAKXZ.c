/*
 * XREFs of ?Release@ActivityContext@@UEAAKXZ @ 0x180263D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityContext@@QEAA@XZ @ 0x180263B7C (--1ActivityContext@@QEAA@XZ.c)
 */

__int64 __fastcall ActivityContext::Release(ActivityContext *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 195);
  if ( !v3 && this )
  {
    ActivityContext::~ActivityContext(this, a2);
    operator delete(this);
  }
  return v3;
}
