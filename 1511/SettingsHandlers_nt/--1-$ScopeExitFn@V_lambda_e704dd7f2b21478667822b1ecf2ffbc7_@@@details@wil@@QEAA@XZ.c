/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e704dd7f2b21478667822b1ecf2ffbc7_@@@details@wil@@QEAA@XZ @ 0x1802678A4
 * Callers:
 *     _ForEachRegisteredApp_::_1_::dtor$0 @ 0x180268C7D (_ForEachRegisteredApp_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>::~ScopeExitFn<_lambda_e704dd7f2b21478667822b1ecf2ffbc7_>(
        __int64 a1)
{
  void **v1; // rdi
  _DWORD *v2; // rax
  void *v3; // rbx
  __int64 v4; // rbp
  LPVOID *v5; // rsi

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(void ***)a1;
    v2 = *(_DWORD **)(a1 + 8);
    if ( *(_QWORD *)a1 )
    {
      v3 = *v1;
      if ( *v1 )
      {
        if ( *v2 )
        {
          v4 = (unsigned int)*v2;
          v5 = (LPVOID *)*v1;
          do
          {
            CoTaskMemFree(*v5++);
            --v4;
          }
          while ( v4 );
        }
        CoTaskMemFree(v3);
        *v1 = 0LL;
      }
    }
  }
}
