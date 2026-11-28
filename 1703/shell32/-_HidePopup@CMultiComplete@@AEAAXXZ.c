/*
 * XREFs of ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F31E0
 * Callers:
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1803F1D00 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x1803F2630 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803F26E0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F2ABC (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1803F326C (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1803F3338 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultiComplete::_HidePopup(CMultiComplete *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 64);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, 0LL);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
