/*
 * XREFs of _lambda_4d68a4ffa27683a1aaec149d83125352_::_lambda_invoker_cdecl_ @ 0x1800D8060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall lambda_4d68a4ffa27683a1aaec149d83125352_::_lambda_invoker_cdecl_(
        struct CDisplayData *a1,
        const struct _SourceInfo *a2,
        int a3)
{
  __int64 v3; // r11
  int *v4; // r10
  __int64 v5; // r9
  char v6; // dl

  if ( *((int *)a2 + 1) <= 0 )
    return 0;
  v3 = *((int *)a2 + 1);
  v4 = (int *)((char *)a2 + 8);
  v5 = 0LL;
  v6 = 1;
  while ( *(_DWORD *)(*((_QWORD *)a1 + 7) + 72LL * *v4 + 28) != a3 )
  {
    ++v5;
    ++v4;
    if ( v5 >= v3 )
      return 0;
  }
  return v6;
}
