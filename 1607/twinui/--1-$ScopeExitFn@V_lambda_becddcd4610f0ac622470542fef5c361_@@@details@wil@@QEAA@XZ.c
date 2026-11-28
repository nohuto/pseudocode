/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_becddcd4610f0ac622470542fef5c361_@@@details@wil@@QEAA@XZ @ 0x1802C2CD8
 * Callers:
 *     __GetNextParam_::_1_::dtor$1 @ 0x1802C4E90 (__GetNextParam_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn<_lambda_becddcd4610f0ac622470542fef5c361_>::~ScopeExitFn<_lambda_becddcd4610f0ac622470542fef5c361_>(
        __int64 a1)
{
  _QWORD *result; // rax
  __int64 *v2; // rax
  __int64 v3; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
    {
      v2 = *(__int64 **)(a1 + 8);
      v3 = *v2;
      *v2 = 0LL;
      v2[2] = 0LL;
      v2[1] = 0LL;
      result = *(_QWORD **)a1;
      ***(_QWORD ***)a1 = v3;
    }
  }
  return result;
}
