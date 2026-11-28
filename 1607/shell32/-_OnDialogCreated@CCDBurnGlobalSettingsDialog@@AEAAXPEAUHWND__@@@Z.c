/*
 * XREFs of ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18036BAB4
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18036BD00 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x18026BB9C (-CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

void __fastcall CCDBurnGlobalSettingsDialog::_OnDialogCreated(DirectUI::Element **this, HWND a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+4Ch] [rbp+14h]

  v11 = HIDWORD(a2);
  v10 = 0;
  v9 = 0;
  CDBurn_IsUdfAutoCloseEnabled((int *)&v10, &v9);
  v3 = v10;
  v4 = v9;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_2ec08153e2523e18ade9e6683870da7d_Traceguids, v10, v9);
  v5 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(this[2], v5);
  DirectUI::Element::SetSelected(Descendent, v3 != 0);
  v7 = StrToID(L"multi");
  v8 = DirectUI::Element::FindDescendent(this[2], v7);
  DirectUI::Element::SetSelected(v8, v4 != 0);
  *((_DWORD *)this + 7) = v3;
  *((_DWORD *)this + 8) = v4;
}
