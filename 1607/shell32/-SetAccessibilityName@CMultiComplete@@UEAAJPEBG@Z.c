/*
 * XREFs of ?SetAccessibilityName@CMultiComplete@@UEAAJPEBG@Z @ 0x18047F730
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMultiComplete::SetAccessibilityName(CMultiComplete *this, char *a2)
{
  wchar_t **v2; // rcx
  unsigned __int64 v3; // r9

  v2 = (wchar_t **)((char *)this + 80);
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return _AllocStringWorker<CTLocalAllocPolicy>((__int64)v2, (__int64)a2, a2, v3, 1LL, v2);
}
