/*
 * XREFs of ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800215D8
 * Callers:
 *     ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x180021598 (--F-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x180024108 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$pa.c)
 */

_QWORD **__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>,std::_Iterator_base0>::operator--(
        _QWORD **a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h]

  if ( *((_BYTE *)*a1 + 25) )
  {
    *a1 = (_QWORD *)(*a1)[2];
  }
  else if ( *(_BYTE *)(**a1 + 25LL) )
  {
    while ( 1 )
    {
      v2 = (*a1)[1];
      if ( *(_BYTE *)(v2 + 25) || *a1 != *(_QWORD **)v2 )
        break;
      *a1 = (_QWORD *)v2;
    }
    if ( !*((_BYTE *)*a1 + 25) )
      *a1 = (_QWORD *)v2;
  }
  else
  {
    *a1 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Max(**a1);
  }
  return a1;
}
