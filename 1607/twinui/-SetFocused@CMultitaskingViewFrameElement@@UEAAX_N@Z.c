/*
 * XREFs of ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x18013F770
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800A0C00 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::SetFocused(struct IMultitaskingViewElement **this, char a2)
{
  struct IMultitaskingViewElement *v3; // rdx
  void (__fastcall *v4)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax

  CMultitaskingViewElementBase::SetFocused((CMultitaskingViewElementBase *)this, a2);
  if ( *((_BYTE *)this + 168) )
  {
    if ( !this[20] )
    {
      v3 = this[32];
      if ( v3 )
      {
        v4 = (void (__fastcall *)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))*((_QWORD *)*this + 36);
        if ( v4 == CMultitaskingViewElementBase::SetChildFocus )
          CMultitaskingViewElementBase::SetChildFocus((CMultitaskingViewElementBase *)this, v3);
        else
          ((void (__fastcall *)(struct IMultitaskingViewElement **))v4)(this);
      }
    }
  }
}
