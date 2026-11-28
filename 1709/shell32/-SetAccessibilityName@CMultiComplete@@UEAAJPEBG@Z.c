/*
 * XREFs of ?SetAccessibilityName@CMultiComplete@@UEAAJPEBG@Z @ 0x1803F4FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMultiComplete::SetAccessibilityName(CMultiComplete *this, const unsigned __int16 *a2)
{
  STRSAFE_LPWSTR *v2; // rcx
  unsigned __int64 v3; // r9

  v2 = (STRSAFE_LPWSTR *)((char *)this + 80);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  return _AllocStringWorker<CTLocalAllocPolicy>((__int64)v2, (__int64)a2, a2, v3, 1LL, v2);
}
