/*
 * XREFs of ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800588A0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x18005F978 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::IsDead(CRegisteredClient *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 10) || !IsWindow(*((HWND *)this + 3)) )
    return 1;
  return v1;
}
