/*
 * XREFs of ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x18049A80C
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18049A640 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x18049A9A4 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_FindAndSelectItem(
        DirectUI::HWNDElement **this,
        const unsigned __int16 *a2,
        char a3)
{
  const WCHAR *v4; // rdi
  int v6; // r15d
  int FocusIndex; // ebp
  __int64 v8; // r12
  unsigned int v9; // ebx
  int v10; // esi
  const WCHAR *ItemPtr; // rax
  const WCHAR *v12; // r13
  struct DirectUI::Element *Root; // rax
  __int64 v14; // rsi
  __int64 ClassInfoPtr; // rax
  char v16; // al
  DirectUI::HWNDElement *v17; // rcx
  struct DirectUI::Element *v19; // [rsp+60h] [rbp+8h]
  int v21; // [rsp+70h] [rbp+18h]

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
  v21 = 0;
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
          v19 = Root;
          if ( Root )
          {
            v14 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
            ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
            v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 80LL))(v14, ClassInfoPtr);
            v10 = v21;
            if ( v16 )
              this[6] = v19;
          }
        }
        v17 = this[6];
        if ( v17 && !DirectUI::HWNDElement::ShowFocus(v17) )
          DirectUI::HWNDElement::ShowUIState(this[6], 0, 1);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v12 + 65) + 168LL))(*((_QWORD *)v12 + 65));
        v4 = a2;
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
    v21 = ++v10;
  }
  while ( v9 == 1 );
  return v9;
}
