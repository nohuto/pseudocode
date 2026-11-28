/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@@Z @ 0x180296F18
 * Callers:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18029A804 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@1@Z @ 0x1802964D8 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PEAU-$_Tree_node.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@@Z @ 0x18029743C (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PEAU-$_Tree_.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_hint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > _Where,
        std::pair<HWND__ * const,std::vector<unsigned int> > *_Val,
        std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *_Newnode)
{
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Myhead; // r10
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Right; // r9
  HWND__ *first; // r11
  bool v11; // cf
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Ptr; // rax
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Left; // r9
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *j; // rax
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *i; // rdx
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *v16; // r9
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *v17; // rax
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *k; // rax
  std::pair<HWND__ * const,std::vector<unsigned int> > *_Leftish; // [rsp+20h] [rbp-38h]
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > >,bool> resulta; // [rsp+38h] [rbp-20h] BYREF

  if ( !this->_Mysize )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
      this,
      result,
      1,
      this->_Myhead,
      _Leftish,
      _Newnode);
    return result;
  }
  Myhead = this->_Myhead;
  if ( _Where._Ptr == this->_Myhead->_Left )
  {
    if ( _Val->first < _Where._Ptr->_Myval.first )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        this,
        result,
        1,
        _Where._Ptr,
        _Leftish,
        _Newnode);
      return result;
    }
    goto LABEL_45;
  }
  if ( _Where._Ptr == Myhead )
  {
    Right = Myhead->_Right;
    if ( Right->_Myval.first < _Val->first )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
        this,
        result,
        0,
        Right,
        _Leftish,
        _Newnode);
      return result;
    }
    goto LABEL_45;
  }
  first = _Val->first;
  v11 = _Where._Ptr->_Myval.first < _Val->first;
  if ( _Where._Ptr->_Myval.first > _Val->first )
  {
    Ptr = _Where._Ptr;
    if ( _Where._Ptr->_Isnil )
    {
      Left = _Where._Ptr->_Right;
    }
    else
    {
      Left = _Where._Ptr->_Left;
      if ( _Where._Ptr->_Left->_Isnil )
      {
        for ( i = _Where._Ptr->_Parent; !i->_Isnil && Ptr == i->_Left; i = i->_Parent )
          Ptr = i;
        Left = Ptr;
        if ( !Ptr->_Isnil )
          Left = i;
      }
      else
      {
        for ( j = Left->_Right; !j->_Isnil; j = j->_Right )
          Left = j;
      }
    }
    if ( Left->_Myval.first < first )
    {
      if ( Left->_Right->_Isnil )
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
          this,
          result,
          0,
          Left,
          _Leftish,
          _Newnode);
      else
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
          this,
          result,
          1,
          _Where._Ptr,
          _Leftish,
          _Newnode);
      return result;
    }
    v11 = _Where._Ptr->_Myval.first < first;
  }
  if ( !v11 )
    goto LABEL_45;
  v16 = _Where._Ptr;
  if ( !_Where._Ptr->_Isnil )
  {
    v17 = _Where._Ptr->_Right;
    if ( v17->_Isnil )
    {
      for ( k = _Where._Ptr->_Parent; !k->_Isnil && v16 == k->_Right; k = k->_Parent )
        v16 = k;
      v16 = k;
    }
    else
    {
      do
      {
        v16 = v17;
        v17 = v17->_Left;
      }
      while ( !v17->_Isnil );
    }
  }
  if ( v16 != Myhead && first >= v16->_Myval.first )
  {
LABEL_45:
    result->_Ptr = (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_nohint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
                                                                                                     this,
                                                                                                     &resulta,
                                                                                                     (bool)_Where._Ptr,
                                                                                                     _Val,
                                                                                                     _Newnode)->first;
    return result;
  }
  if ( _Where._Ptr->_Right->_Isnil )
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
      this,
      result,
      0,
      _Where._Ptr,
      _Leftish,
      _Newnode);
  else
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_at<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
      this,
      result,
      1,
      v16,
      _Leftish,
      _Newnode);
  return result;
}
