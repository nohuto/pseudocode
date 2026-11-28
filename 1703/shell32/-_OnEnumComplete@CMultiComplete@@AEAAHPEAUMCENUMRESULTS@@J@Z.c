/*
 * XREFs of ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1803F326C
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F3214 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x1803F1D94 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803F2828 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F31E0 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnEnumComplete(IUnknown *punk, struct IUnknownVtbl **a2, int a3)
{
  int started; // edi
  IUnknown *v6; // r14
  struct IUnknownVtbl *v7; // rax
  struct IUnknownVtbl *v8; // rax
  struct IUnknownVtbl *lpVtbl; // rbx

  started = a3;
  if ( *((_DWORD *)a2 + 4) == LODWORD(punk[17].lpVtbl) )
  {
    HIDWORD(punk[27].lpVtbl) = (unsigned int)a3 >> 31;
    if ( a3 >= 0 )
    {
      v6 = punk + 22;
      MCENUMRESULTS::Destroy((MCENUMRESULTS *)&punk[22]);
      v7 = *a2;
      *a2 = 0LL;
      started = 0;
      v6->lpVtbl = v7;
      v8 = a2[1];
      a2[1] = 0LL;
      v6[1].lpVtbl = v8;
      LODWORD(v6[2].lpVtbl) = *((_DWORD *)a2 + 4);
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
                    (const struct MCENUMRESULTS *)v6,
                    (const unsigned __int16 *)lpVtbl);
        CoTaskMemFree(lpVtbl);
      }
    }
  }
  if ( started )
    CMultiComplete::_HidePopup((CMultiComplete *)punk);
  return started >= 0;
}
