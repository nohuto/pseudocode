/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1802E23A0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1802E71C0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E92BC (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(DirectUI::Element **this)
{
  unsigned int v1; // ebx
  wchar_t **v2; // rsi
  int v3; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbp
  _DWORD *Children; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = off_1806280D8;
  v3 = 0;
  do
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this[29], v5);
    v7 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v10 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v7, &v10);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      CValuePtr::Release((CValuePtr *)&v10);
    }
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 6 );
  return v1;
}
