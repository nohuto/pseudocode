/*
 * XREFs of ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803E3FE4
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803E6840 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1803E6E40 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803E8B20 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x1803E8D48 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E641C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1803E2CCC (-GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ.c)
 *     ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z @ 0x1803E50E8 (-SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall IndividualConflictTileElement::ResetTileContentToDiscovering(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        bool a4)
{
  DirectUI::Element *v8; // rcx
  unsigned __int16 *v9; // rdx
  const unsigned __int16 *DiscoveringString; // rax
  DirectUI::Element *v12; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  unsigned __int16 v15[264]; // [rsp+250h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      *((_DWORD *)this + 72));
  }
  v8 = (DirectUI::Element *)*((_QWORD *)this + 24);
  v13 = 0;
  v12 = v8;
  *((_DWORD *)this + 72) = a2;
  DirectUI::Element::StartDefer(v8, &v13);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName(this, &pszPath);
    v9 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset_0(Buffer, 0, 0x208uLL);
  if ( _FormatMessageFromId(0x81A9u, Buffer, 0x104u, (unsigned int)(*((_DWORD *)this + 72) + 1), a3) >= 0 )
  {
    DirectUI::Element::SetAccName(this, Buffer);
    memset_0(v15, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(v15, 260LL, L"eltConflict%u", *((unsigned int *)this + 72)) >= 0 )
    {
      v9 = v15;
LABEL_9:
      DirectUI::Element::SetID(this, v9);
    }
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 30), &pszPath);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 30), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszPath);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 30), &pszPath);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 30), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 31), &pszPath);
  DirectUI::Element::SetClass(*((DirectUI::Element **)this + 31), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 32), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 33), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 34), &pszPath);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 35), &pszPath);
  DiscoveringString = IndividualConflictsDialogHWNDElement::GetDiscoveringString(*((IndividualConflictsDialogHWNDElement **)this
                                                                                 + 24));
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 29), DiscoveringString);
  IndividualConflictTileElement::SetTileAspect(this, a4);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
  return 0LL;
}
