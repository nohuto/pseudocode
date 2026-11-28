/*
 * XREFs of ?SortByImmersivenessCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x18039C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByImmersivenessCompareFunc(void *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ecx
  __int64 result; // rax
  int v5; // edx

  v3 = a2[2];
  result = 1LL;
  v5 = a3[2];
  if ( v3 == v5 )
    return 0LL;
  if ( v3 )
  {
    if ( !v5 )
      return 0xFFFFFFFFLL;
  }
  else if ( v5 )
  {
    return 1LL;
  }
  return result;
}
