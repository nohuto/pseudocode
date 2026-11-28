/*
 * XREFs of ?v_OnMessage@CFallbackWindow@@MEAA_JI_K_JPEA_N@Z @ 0x180182A00
 * Callers:
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LONG_PTR __fastcall CFallbackWindow::v_OnMessage(HWND *this, int a2, WPARAM a3, __int64 a4, bool *a5)
{
  IRawElementProviderSimple *v5; // rbx
  HWND *v8; // rsi
  IRawElementProviderSimple *v9; // rcx
  IRawElementProviderSimple *v10; // rcx

  v5 = 0LL;
  *a5 = 1;
  switch ( a2 )
  {
    case 6:
      if ( a3 == 1 )
      {
        v8 = this - 2;
        if ( this == (HWND *)16 )
          v9 = 0LL;
        else
          v9 = (IRawElementProviderSimple *)(this + 7);
        UiaRaiseAutomationEvent(v9, 20005);
        v10 = (IRawElementProviderSimple *)(this + 7);
        if ( !v8 )
          v10 = 0LL;
        UiaRaiseAutomationEvent(v10, 30005);
      }
      goto LABEL_4;
    case 61:
      if ( a4 == -25 )
      {
        if ( this != (HWND *)16 )
          v5 = (IRawElementProviderSimple *)(this + 7);
        return UiaReturnRawElementProvider(this[1], a3, -25LL, v5);
      }
      break;
    case 258:
      if ( a3 == 32 || a3 == 13 )
        (*((void (__fastcall **)(char *))this[8] + 3))((char *)this + 64);
      break;
    default:
LABEL_4:
      *a5 = 0;
      return (LONG_PTR)v5;
  }
  return (LONG_PTR)v5;
}
