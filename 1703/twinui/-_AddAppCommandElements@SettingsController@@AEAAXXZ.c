/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803E245C
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803E2BB8 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803E2E18 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1803E238C (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9D2C (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this)
{
  DirectUI::Element *v2; // rsi
  __int64 i; // rbp
  CSettingsWidget *v4; // rcx
  struct DirectUI::Element *v5; // rdi
  SettingsUI *pe; // r15
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r15
  int v10; // eax
  const wchar_t *v11; // rdx
  DirectUI::Element *peButton; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppElements_Start);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < this->_cAppWidgets; i = (unsigned int)(i + 1) )
  {
    v4 = this->_rgAppWidgets[i];
    if ( v4 && v4->CreateElement(v4, this->_spHostWindow.ptr_, 0LL, &peButton) >= 0 )
    {
      v5 = peButton;
      pe = this->_spSettingsUI._pe;
      if ( peButton )
      {
        v7 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(pe, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = peButton;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v2 = v5;
        if ( !this->_peFirstAppButton )
          this->_peFirstAppButton = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  if ( this->_spAppInfo.ptr_->_context == SettingsContext_ImmersiveApplication )
    SettingsController::_AddAccountsButton(this, v11);
  if ( !this->_peLastAppButton && v2 )
  {
    DirectUI::Element::AddListener(v2, &this->CSafeElementListenerCB);
    this->_peLastAppButton = v2;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppElements_Stop);
}
