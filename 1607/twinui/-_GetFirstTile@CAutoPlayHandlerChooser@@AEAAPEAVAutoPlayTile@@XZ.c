/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1802E489C
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1802E2360 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1802E4AB8 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(DirectUI::Element **this)
{
  __int64 v1; // rbx
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  __int64 *v8; // rbx
  DirectUI::Value *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = off_1806280D8;
  v3 = 0;
  while ( 1 )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this[29], v5);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( (unsigned __int64)v3 >= 6 )
      return (struct AutoPlayTile *)v1;
  }
  v10 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v10);
  if ( !Children || (*(_DWORD *)Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release(&v10);
    goto LABEL_6;
  }
  if ( (*(_DWORD *)Children & 0x10000000) != 0 )
    v8 = *(__int64 **)(Children + 8);
  else
    v8 = (__int64 *)(Children + 8);
  v1 = *v8;
  CValuePtr::Release(&v10);
  return (struct AutoPlayTile *)v1;
}
