/*
 * XREFs of ?QueryContinue@CEnumThread@@UEAAJXZ @ 0x1803DC9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCanceled@CEnumLock@@QEAAHXZ @ 0x1803DC7D4 (-IsCanceled@CEnumLock@@QEAAHXZ.c)
 */

__int64 __fastcall CEnumThread::QueryContinue(CEnumThread *this)
{
  CEnumLock *v1; // rcx
  unsigned int v2; // edx

  v1 = (CEnumLock *)*((_QWORD *)this + 14);
  v2 = -2147418113;
  if ( v1 )
    return CEnumLock::IsCanceled(v1);
  return v2;
}
