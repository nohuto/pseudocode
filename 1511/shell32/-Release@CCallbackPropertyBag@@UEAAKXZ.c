/*
 * XREFs of ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0
 * Callers:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D8C0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099870 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18009B3D8 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18009CFE0 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     CanShowPaneAux @ 0x1801175A0 (CanShowPaneAux.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CCallbackPropertyBag::Release(CCallbackPropertyBag *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
    SafeRelease<IPropertyBag>((char *)this + 32);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
