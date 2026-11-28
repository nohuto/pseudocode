/*
 * XREFs of ?SortByMonitorIdCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x1800CF9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByMonitorIdCompareFunc(
        void *__formal,
        _DWORD *prgMonitorDataA,
        _DWORD *prgMonitorDataB)
{
  return (unsigned int)(*prgMonitorDataA - *prgMonitorDataB);
}
