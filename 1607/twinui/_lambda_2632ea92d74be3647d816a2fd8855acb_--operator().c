/*
 * XREFs of _lambda_2632ea92d74be3647d816a2fd8855acb_::operator() @ 0x1805555E4
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_2632ea92d74be3647d816a2fd8855acb_@@@details@wil@@QEAA@XZ @ 0x18055532C (--1-$ScopeExitFn@V_lambda_2632ea92d74be3647d816a2fd8855acb_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall lambda_2632ea92d74be3647d816a2fd8855acb_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rsi

  v1 = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 80LL);
  v4 = (unsigned __int64)(8 * v3 + 7) >> 3;
  if ( v2 > v2 + 8 * v3 )
    v4 = 0LL;
  if ( v4 )
  {
    do
    {
      LODWORD(v3) = DestroyWindow(*(HWND *)(*(_QWORD *)v2 + 8LL));
      ++v1;
      v2 += 8LL;
    }
    while ( v1 != v4 );
  }
  return v3;
}
