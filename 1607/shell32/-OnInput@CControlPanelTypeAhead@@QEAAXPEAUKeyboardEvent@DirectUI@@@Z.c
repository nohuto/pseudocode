/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804A2F30
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180427F00 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804A30F4 (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x1804A330C (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 */

void __fastcall CControlPanelTypeAhead::OnInput(const unsigned __int16 **this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned __int16 v3; // dx
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  bool v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rcx
  DirectUI::Element *v10; // rcx
  const unsigned __int16 *v11; // r8
  char v12; // r9
  __int16 v13; // ax
  __int64 v14; // rcx
  char v15[8]; // [rsp+20h] [rbp-58h] BYREF
  char v16[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  int v19; // [rsp+50h] [rbp-28h]
  int v20; // [rsp+54h] [rbp-24h]

  v3 = *((_WORD *)a2 + 16);
  if ( v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString((CControlPanelTypeAhead *)this, v3);
    if ( v5 >= 0 )
    {
      v6 = this[1];
      v7 = v5 == 0;
      if ( v6 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v6[v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
      if ( (_DWORD)v8 == 1 )
      {
        if ( *v6 == 32 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
          v17 = 0LL;
          v9 = *(_QWORD *)DirectUI::Button::Click(v15);
          v19 = -1;
          v20 = -1;
          v17 = v9;
          v10 = *(DirectUI::Element **)a2;
          v18 = 1LL;
          DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v16, 1, 0);
LABEL_22:
          *((_BYTE *)a2 + 8) = 1;
          return;
        }
      }
      else if ( (int)v8 <= 0 )
      {
        goto LABEL_22;
      }
      v11 = this[1];
      v12 = 1;
      if ( !*v6 )
        goto LABEL_18;
      do
      {
        v13 = *v11++;
        if ( v13 != *v6 )
          v12 = 0;
      }
      while ( *v11 );
      if ( v12 )
      {
LABEL_18:
        v7 = 1;
        v6 = &v6[(int)v8 - 1];
      }
      if ( CControlPanelTypeAhead::_FindAndSelectItem((CControlPanelTypeAhead *)this, v6, v7) == 1 )
      {
        MessageBeep(0);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v14, &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info);
      }
      goto LABEL_22;
    }
  }
}
