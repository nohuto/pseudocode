/*
 * XREFs of ?_SetFontMetrics@CMenuToolbarBase@@MEAAXXZ @ 0x180028A20
 * Callers:
 *     ?_SetFontMetrics@CMenuSFToolbar@@MEAAXXZ @ 0x1804AC4D0 (-_SetFontMetrics@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_SetFontMetrics(CMenuToolbarBase *this)
{
  HWND v2; // rcx
  __int64 v3; // r8

  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v3 )
    {
      SendMessageW(v2, 0x30u, *(_QWORD *)(v3 + 40), 0LL);
      IUnknown_QueryServiceExec(
        *(_QWORD *)(*((_QWORD *)this + 5) + 8LL),
        &SID_SMenuPopup,
        &CGID_MENUDESKBAR,
        4LL,
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL),
        0LL,
        0LL);
    }
  }
}
