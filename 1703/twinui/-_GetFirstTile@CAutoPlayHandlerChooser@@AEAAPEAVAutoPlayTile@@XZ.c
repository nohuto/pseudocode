/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801DE39C
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1801DBF80 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801DE5A8 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 */

AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // rbx
  const wchar_t *const *v2; // rsi
  unsigned int v3; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  __int64 *v8; // rbx
  CValuePtr spvValue; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = g_rgGroupItemElements;
  v3 = 0;
  while ( 1 )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v5);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( v3 >= 6 )
      return (AutoPlayTile *)v1;
  }
  spvValue._pv = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &spvValue);
  if ( !Children || (*(_DWORD *)Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release(&spvValue);
    goto LABEL_6;
  }
  if ( (*(_DWORD *)Children & 0x10000000) != 0 )
    v8 = *(__int64 **)(Children + 8);
  else
    v8 = (__int64 *)(Children + 8);
  v1 = *v8;
  CValuePtr::Release(&spvValue);
  return (AutoPlayTile *)v1;
}
