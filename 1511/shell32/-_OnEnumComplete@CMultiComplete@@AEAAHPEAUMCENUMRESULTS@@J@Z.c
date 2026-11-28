/*
 * XREFs of ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18048395C
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804838FC (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18048223C (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x180482E38 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1804838A8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::_OnEnumComplete(IUnknown *punk, struct IUnknownVtbl **a2, int a3)
{
  unsigned int v3; // edi
  int started; // ebp
  IUnknown *v7; // r14
  struct IUnknownVtbl *v8; // rax
  struct IUnknownVtbl *v9; // rax
  struct IUnknownVtbl *lpVtbl; // rbx
  bool v11; // sf

  v3 = 0;
  started = a3;
  if ( *((_DWORD *)a2 + 4) == LODWORD(punk[17].lpVtbl) )
  {
    HIDWORD(punk[27].lpVtbl) = a3 < 0;
    if ( a3 >= 0 )
    {
      v7 = punk + 22;
      MCENUMRESULTS::Destroy((MCENUMRESULTS *)&punk[22]);
      v8 = *a2;
      *a2 = 0LL;
      started = 0;
      v7->lpVtbl = v8;
      v9 = a2[1];
      a2[1] = 0LL;
      v7[1].lpVtbl = v9;
      LODWORD(v7[2].lpVtbl) = *((_DWORD *)a2 + 4);
      LODWORD(punk[27].lpVtbl) = 1;
      HIDWORD(punk[20].lpVtbl) = 0;
      if ( LODWORD(punk[20].lpVtbl) )
      {
        lpVtbl = punk[19].lpVtbl;
        LODWORD(punk[20].lpVtbl) = 0;
        punk[19].lpVtbl = 0LL;
        started = CMCJobManager::StartSearch(
                    (CMCJobManager *)&punk[11],
                    punk,
                    (const struct MCENUMRESULTS *)v7,
                    (const unsigned __int16 *)lpVtbl);
        CoTaskMemFree(lpVtbl);
      }
    }
  }
  v11 = started < 0;
  if ( started )
  {
    CMultiComplete::_HidePopup((CMultiComplete *)punk);
    v11 = started < 0;
  }
  LOBYTE(v3) = !v11;
  return v3;
}
