/*
 * XREFs of ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1802F2F4C
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802F3AC4 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18040AC8C (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801AC7DC (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall SHCreateSkipBindCtx(struct IUnknown *a1, struct IBindCtx **a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
    return SHAddSkipBindCtx(*a2, 0LL);
  return result;
}
