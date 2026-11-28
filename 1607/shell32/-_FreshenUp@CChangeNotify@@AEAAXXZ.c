/*
 * XREFs of ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800E54C8
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800E51A0 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800E5260 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 */

void __fastcall CChangeNotify::_FreshenUp(CChangeNotify *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  CIDLNode *v5; // rcx
  int v6; // edi
  CIDLNode *v7; // rcx
  CIDLNode *v8; // rcx

  KillTimer(*((HWND *)this + 3), 2uLL);
  *((_DWORD *)this + 23) = 0;
  CChangeNotify::_FreshenClients<CAnyAlias>(v2, (__int64 **)this + 10);
  v4 = CChangeNotify::_FreshenClients<CRegisteredClient>(v3, (_QWORD *)this + 9);
  v5 = (CIDLNode *)*((_QWORD *)this + 5);
  v6 = v4;
  if ( v5 )
    CIDLNode::_FreshenKids(v5);
  v7 = (CIDLNode *)*((_QWORD *)this + 7);
  if ( v7 )
    CIDLNode::_FreshenKids(v7);
  v8 = (CIDLNode *)*((_QWORD *)this + 6);
  if ( v8 )
    CIDLNode::_FreshenKids(v8);
  if ( !v6 )
    PostQuitMessage(0);
}
