/*
 * XREFs of ?SortByImmersivenessCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x18029C660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByImmersivenessCompareFunc(
        void *__formal,
        _DWORD *prgMonitorDataA,
        _DWORD *prgMonitorDataB)
{
  int v3; // ecx
  __int64 result; // rax
  int v5; // edx

  v3 = prgMonitorDataA[2];
  result = 1LL;
  v5 = prgMonitorDataB[2];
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
