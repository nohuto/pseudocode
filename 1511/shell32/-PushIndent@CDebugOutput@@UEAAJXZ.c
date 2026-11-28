/*
 * XREFs of ?PushIndent@CDebugOutput@@UEAAJXZ @ 0x18050C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PushIndent(CDebugOutput *this)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((int *)this + 3);
  result = 2147500037LL;
  if ( v1 < 0x103 )
  {
    result = 0LL;
    *((_WORD *)this + v1 + 8) = 32;
    *((_WORD *)this + ++*((_DWORD *)this + 3) + 8) = 0;
  }
  return result;
}
