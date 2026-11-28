/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1801BA940
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1801BFDA0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801C2674 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(CAutoPlayHandlerChooser *this)
{
  unsigned int v1; // ebx
  const wchar_t *const *v2; // rsi
  unsigned int i; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbp
  _DWORD *Children; // rax
  CValuePtr spvValue; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = g_rgGroupItemElements;
  for ( i = 0; i < 6; ++i )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v5);
    v7 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      spvValue._pv = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v7, &spvValue);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      CValuePtr::Release(&spvValue);
    }
    ++v2;
  }
  return v1;
}
