/*
 * XREFs of ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x1800557F0
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x1800558A0 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18018CDE0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x1805149D8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::SetKeyboardCue(CMenuToolbarBase *this)
{
  __int64 v1; // rdx
  WPARAM v2; // rbx
  HWND Parent; // rax

  v1 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
  if ( v1 )
  {
    v2 = (unsigned __int16)((*(_DWORD *)(v1 + 12) != 0) + 1) | 0x20000LL;
    Parent = GetParent(*((HWND *)this + 2));
    SendMessageW(Parent, 0x127u, v2, 0LL);
  }
}
