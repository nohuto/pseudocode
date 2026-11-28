/*
 * XREFs of ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800CFD7C
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800CFD40 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        HMONITOR__ *const *_Keyval)
{
  unsigned __int64 v4; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rdx
  std::_List_node<HWND__ *,void *> *Myhead; // r9
  __int64 v7; // r10
  std::_List_node<HWND__ *,void *> *i; // r8
  std::_List_node<HWND__ *,void *> *Next; // rax
  std::_List_node<HWND__ *,void *> *v10; // rax
  __int64 v11; // rcx
  std::_List_node<HWND__ *,void *> *v13; // rcx

  v4 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)this,
         _Keyval);
  Myfirst = this->_Vec._Myfirst;
  Myhead = this->_List._Myhead;
  v7 = 2 * v4;
  for ( i = Myfirst[2 * v4]._Ptr; ; i = i->_Next )
  {
    if ( Myfirst[v7]._Ptr == Myhead )
      Next = this->_List._Myhead;
    else
      Next = Myfirst[v7 + 1]._Ptr->_Next;
    if ( i == Next )
      goto LABEL_5;
    if ( i->_Myval == (HWND__ *)*_Keyval )
      break;
  }
  v10 = i;
  while ( 1 )
  {
    v13 = Myfirst[v7]._Ptr == Myhead ? this->_List._Myhead : Myfirst[v7 + 1]._Ptr->_Next;
    if ( i == v13 || *_Keyval != (HMONITOR__ *const)i->_Myval )
      break;
    i = i->_Next;
  }
  if ( v10 == i )
  {
LABEL_5:
    v10 = this->_List._Myhead;
    i = this->_List._Myhead;
  }
  v11 = 0LL;
  while ( v10 != i )
  {
    v10 = v10->_Next;
    ++v11;
  }
  return v11;
}
