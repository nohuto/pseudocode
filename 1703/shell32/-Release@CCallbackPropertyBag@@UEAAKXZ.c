/*
 * XREFs of ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18007D090
 * Callers:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000ABB4 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A9D4 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18007C4A4 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800885F0 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x1800A2068 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800BA2C4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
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
