/*
 * XREFs of ?PopIndent@CDebugOutput@@UEAAJXZ @ 0x1801C6EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PopIndent(CDebugOutput *this)
{
  int v1; // edx
  __int64 result; // rax
  int v3; // edx

  v1 = *((_DWORD *)this + 3);
  result = 2147500037LL;
  if ( v1 > 0 )
  {
    v3 = v1 - 1;
    result = 0LL;
    *((_DWORD *)this + 3) = v3;
    *((_WORD *)this + v3 + 8) = 0;
  }
  return result;
}
