/*
 * XREFs of ?GetObjectW@CMNLock@@UEAAPEAUIUnknown@@XZ @ 0x18055BFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IUnknown *__fastcall CMNLock::GetObjectW(CMNLock *this)
{
  __int64 v1; // rdx
  struct IUnknown *result; // rax

  v1 = *((_QWORD *)this + 14);
  result = 0LL;
  if ( v1 )
    return (struct IUnknown *)(v1 + 160);
  return result;
}
