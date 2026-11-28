/*
 * XREFs of ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18009D3CC
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18009D184 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180387020 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     CanShowPaneAux @ 0x1801175A0 (CanShowPaneAux.c)
 */

__int64 __fastcall CCommandModuleInner::_CanShowPane(
        IUnknown **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct _GUID *a4)
{
  unsigned int v4; // ebx
  char ppvOut; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( (int)CanShowPaneAux(a2, this[26], &ppvOut) >= 0 )
    return (unsigned __int8)(~ppvOut & 2) >> 1;
  return v4;
}
