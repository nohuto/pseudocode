/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18010E19C
 * Callers:
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x18010DE20 (-UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B5650 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18010DE70 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x18010E2E4 (-_RedrawFrame@CDUIViewFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v5; // edi
  BOOL v6; // esi
  HWND Focus; // rbp
  BOOL v8; // eax
  HWND *v9; // rcx
  __int64 (__fastcall *v10)(HWND *, unsigned int); // rax
  int v11; // eax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 200) )
  {
    v5 = *(_DWORD *)(a1 + 196);
    v6 = v5 == 2;
    Focus = GetFocus();
    v8 = IsChild(*(HWND *)(a1 + 88), Focus) && !IsChild(*(HWND *)(a1 + 136), Focus);
    if ( v5 == 2 && v8 || !*(_QWORD *)(a1 + 144) )
      v5 = 1;
    *(_DWORD *)(a1 + 200) = 0;
    v9 = *(HWND **)(a1 + 128);
    if ( v9 )
    {
      v10 = (__int64 (__fastcall *)(HWND *, unsigned int))*((_QWORD *)*v9 + 7);
      if ( v10 == CDefView::UIActivate )
        v11 = CDefView::UIActivate(v9, v5);
      else
        v11 = v10(v9, v5);
      v2 = v11;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( *(_QWORD *)(a1 + 144) )
      SetWindowPos(*(HWND *)(a1 + 136), 0LL, 0, 0, 0, 0, 0x43u);
    if ( v6 && v2 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus((struct DirectUI::Element **)a1, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
    }
  }
  return (unsigned int)v2;
}
