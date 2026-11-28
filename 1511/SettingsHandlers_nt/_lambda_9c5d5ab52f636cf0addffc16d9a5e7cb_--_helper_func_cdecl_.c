/*
 * XREFs of _lambda_9c5d5ab52f636cf0addffc16d9a5e7cb_::_helper_func_cdecl_ @ 0x1800D2D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall lambda_9c5d5ab52f636cf0addffc16d9a5e7cb_::_helper_func_cdecl_(
        struct CDisplayData *a1,
        const struct _SourceInfo *a2,
        int a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  int *i; // rdx

  v3 = 0LL;
  if ( *((int *)a2 + 1) <= 0 )
    return 0;
  v4 = *((int *)a2 + 1);
  for ( i = (int *)((char *)a2 + 8); *(_DWORD *)(*((_QWORD *)a1 + 7) + 72LL * *i + 28) != a3; ++i )
  {
    if ( ++v3 >= v4 )
      return 0;
  }
  return 1;
}
