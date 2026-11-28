/*
 * XREFs of ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x18038FC88
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18038EE70 (-AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180390FD0 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x18039088C (-_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z.c)
 */

void __fastcall CPropertyControlBase::_GetBorderSize(
        CPropertyControlBase *this,
        struct _MARGINS *a2,
        HDC a3,
        unsigned int a4)
{
  if ( (unsigned int)CPropertyControlBase::_ShouldDrawBorders(this, a4) )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, struct _MARGINS *, HDC, _QWORD))(*(_QWORD *)this + 104LL))(
      this,
      a2,
      a3,
      a4);
  }
  else
  {
    *(_QWORD *)&a2->cxLeftWidth = 0LL;
    *(_QWORD *)&a2->cyTopHeight = 0LL;
  }
}
