/*
 * XREFs of wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___ @ 0x18038A18C
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$3 @ 0x18038BE89 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(
        _BYTE *a1)
{
  __int64 v1; // rax
  char *v2; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 248LL) )
    {
      v2 = *(char **)(v1 + 248);
      *(_QWORD *)(v1 + 248) = 0LL;
      if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v2);
    }
  }
}
