/*
 * XREFs of ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800E34E4
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800E3740 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCIDGroupControl::SetControlId(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(this + 27);
  CoTaskMemFree(this[27]);
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v7, v8, v2);
  }
  return result;
}
