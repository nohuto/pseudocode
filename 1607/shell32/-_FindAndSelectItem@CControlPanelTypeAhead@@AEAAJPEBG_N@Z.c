/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804A30F4
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804A2F30 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x1804A3270 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_FindAndSelectItem(
        DirectUI::HWNDElement **this,
        const unsigned __int16 *a2,
        char a3)
{
  const WCHAR *v4; // r12
  int v6; // ebp
  int FocusIndex; // edi
  __int64 v8; // r14
  unsigned int v9; // ebx
  int v10; // r13d
  const WCHAR *ItemPtr; // rax
  const WCHAR *v12; // r15
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *v14; // r12
  __int64 v15; // rbx
  __int64 ClassInfoPtr; // rax
  DirectUI::HWNDElement *v17; // rcx

  v4 = a2;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  FocusIndex = CControlPanelTypeAhead::_GetFocusIndex((CControlPanelTypeAhead *)this);
  if ( a3 )
  {
    if ( v6 <= ++FocusIndex )
      FocusIndex = 0;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v4[v8] );
  v9 = 1;
  v10 = 0;
  do
  {
    if ( v10 >= v6 )
      break;
    if ( v6 == FocusIndex )
      FocusIndex = 0;
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*this, FocusIndex);
    v12 = ItemPtr;
    if ( ItemPtr )
    {
      if ( IntlStrEqWorkerW(0, ItemPtr, v4, v8) )
      {
        if ( !this[6] )
        {
          Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v12 + 65));
          v14 = Root;
          if ( Root )
          {
            v15 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
            ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 80LL))(v15, ClassInfoPtr) )
              this[6] = v14;
          }
          v4 = a2;
        }
        v17 = this[6];
        if ( v17 && !DirectUI::HWNDElement::ShowFocus(v17) )
          DirectUI::HWNDElement::ShowUIState(this[6], 0, 1);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v12 + 65) + 168LL))(*((_QWORD *)v12 + 65));
        v9 = 0;
      }
      else
      {
        ++FocusIndex;
      }
    }
    else
    {
      v9 = -2147467259;
    }
    ++v10;
  }
  while ( v9 == 1 );
  return v9;
}
