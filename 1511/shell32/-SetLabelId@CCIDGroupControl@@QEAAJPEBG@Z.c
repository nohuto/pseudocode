/*
 * XREFs of ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18013DBDC
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18013DFC4 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18014000C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18013FC1C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelId(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r9
  const unsigned __int16 *v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  v2 = (char **)(this + 26);
  CoTaskMemFree(this[26]);
  *v2 = 0LL;
  result = 0LL;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v8, v10, v2);
    v9 = (const unsigned __int16 *)this[28];
    if ( v9 )
      return DUI_SetDescendentElementText((struct DirectUI::Element *)this, (const unsigned __int16 *)*v2, v9, 0LL);
  }
  return result;
}
