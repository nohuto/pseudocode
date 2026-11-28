/*
 * XREFs of CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___ @ 0x1804F4F20
 * Callers:
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804F5360 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1804F632C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___(
        const CCollapsibleDeviceList::_FindTileInList::__l2::<lambda_ce99182def8ef119cb77ae48c13cad66> *callback,
        __int64 a2)
{
  const wchar_t *pszID; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  DirectUI::Element *v9; // rbp
  CValuePtr spv; // [rsp+30h] [rbp+8h] BYREF

  pszID = callback->pszID;
  spv._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(pszID, &spv);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        v9 = *(DirectUI::Element **)&v8[2 * v7];
        if ( v9 && CCollapsibleDeviceList::_MatchId(*(const wchar_t **)a2, v9) )
        {
          **(_DWORD **)(a2 + 8) = v7;
          **(_QWORD **)(a2 + 16) = v9;
          **(_BYTE **)(a2 + 24) = 1;
        }
        if ( **(_BYTE **)(a2 + 24) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&spv);
}
