/*
 * XREFs of ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x180028588
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180028660 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1804995A0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18049A680 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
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
    v2 = ((*(_DWORD *)(v1 + 12) != 0) + 1LL) | 0x20000;
    Parent = GetParent(*((HWND *)this + 2));
    SendMessageW(Parent, 0x127u, v2, 0LL);
  }
}
