/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x18002009C
 * Callers:
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18001FE3C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800162C4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x18001FFC0 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x1802BC5A8 (--$_Insert_nohint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_nod.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > _Where,
        std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> *_Val,
        std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *_Newnode)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Myhead; // r11
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Right; // r9
  HWND__ *first; // rsi
  bool v12; // cf
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Left; // rax
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *j; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *i; // rdx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v17; // r9
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v18; // r11
  std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> *_Leftish; // [rsp+20h] [rbp-38h]
  std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > >,bool> resulta; // [rsp+38h] [rbp-20h] BYREF
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > _Next; // [rsp+60h] [rbp+8h] BYREF

  _Next._Ptr = 0LL;
  if ( !this->_Mysize )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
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
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        this,
        result,
        1,
        _Where._Ptr,
        _Leftish,
        _Newnode);
      return result;
    }
    goto LABEL_36;
  }
  if ( _Where._Ptr == Myhead )
  {
    Right = Myhead->_Right;
    if ( Right->_Myval.first < _Val->first )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
        this,
        result,
        0,
        Right,
        _Leftish,
        _Newnode);
      return result;
    }
    goto LABEL_36;
  }
  first = _Val->first;
  v12 = _Where._Ptr->_Myval.first < _Val->first;
  if ( _Where._Ptr->_Myval.first > _Val->first )
  {
    Ptr = _Where._Ptr;
    _Next._Ptr = _Where._Ptr;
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
        {
          Ptr = i;
          _Next._Ptr = i;
        }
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
    _Next._Ptr = Left;
    if ( Left->_Myval.first < first )
    {
      if ( Left->_Right->_Isnil )
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          this,
          result,
          0,
          Left,
          _Leftish,
          _Newnode);
      else
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
          this,
          result,
          1,
          _Where._Ptr,
          _Leftish,
          _Newnode);
      return result;
    }
    v12 = _Where._Ptr->_Myval.first < first;
  }
  if ( !v12
    || (_Next._Ptr = _Where._Ptr,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&_Next),
        _Next._Ptr != v18)
    && first >= _Next._Ptr->_Myval.first )
  {
LABEL_36:
    result->_Ptr = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_nohint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(this, &resulta, (bool)_Where._Ptr, _Val, _Newnode)->first;
    return result;
  }
  if ( v17->_Right->_Isnil )
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      this,
      result,
      0,
      v17,
      _Leftish,
      _Newnode);
  else
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_at<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      this,
      result,
      1,
      _Next._Ptr,
      _Leftish,
      _Newnode);
  return result;
}
