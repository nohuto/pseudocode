/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@@Z @ 0x1804DC51C
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x18002AA9C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1802CB3BC (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@2@@Z @ 0x180363A1C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclu.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1804DDA08 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V-$basic.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const ,std::string > > > > *__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const ,std::string > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const ,std::string > > > > _Where)
{
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> **p_Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Ptr; // rsi
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rbx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v9; // r10
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Parent; // r9
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v11; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Left; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Myhead; // rdx
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *v14; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v15; // rax
  char Color; // cl
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v17; // rdi
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v18; // rbp
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v19; // rdx
  unsigned __int64 Mysize; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const ,std::string > > > > *v21; // rax

  if ( _Where._Ptr->_Isnil )
    std::_Xout_of_range("invalid map/set<T> iterator");
  p_Right = &_Where._Ptr->_Right;
  Ptr = _Where._Ptr;
  Right = _Where._Ptr->_Right;
  if ( Right->_Isnil )
  {
    for ( Right = _Where._Ptr->_Parent; !Right->_Isnil && _Where._Ptr == Right->_Right; Right = Right->_Parent )
      _Where._Ptr = Right;
  }
  else
  {
    for ( i = Right->_Left; !i->_Isnil; i = i->_Left )
      Right = i;
  }
  if ( Ptr->_Left->_Isnil )
  {
    v9 = *p_Right;
LABEL_17:
    Parent = Ptr->_Parent;
    if ( !v9->_Isnil )
      v9->_Parent = Parent;
    if ( this->_Myhead->_Parent == Ptr )
    {
      this->_Myhead->_Parent = v9;
    }
    else if ( Parent->_Left == Ptr )
    {
      Parent->_Left = v9;
    }
    else
    {
      Parent->_Right = v9;
    }
    if ( this->_Myhead->_Left == Ptr )
    {
      if ( v9->_Isnil )
      {
        v11 = Parent;
      }
      else
      {
        Left = v9->_Left;
        v11 = v9;
        while ( !Left->_Isnil )
        {
          v11 = Left;
          Left = Left->_Left;
        }
      }
      this->_Myhead->_Left = v11;
    }
    Myhead = this->_Myhead;
    if ( this->_Myhead->_Right == Ptr )
    {
      if ( v9->_Isnil )
        v14 = (std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *)Parent;
      else
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>>::_Max((std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *)v9);
      Myhead->_Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v14;
    }
    goto LABEL_47;
  }
  if ( (*p_Right)->_Isnil )
  {
    v9 = Ptr->_Left;
    goto LABEL_17;
  }
  v9 = Right->_Right;
  if ( Right == Ptr )
    goto LABEL_17;
  Ptr->_Left->_Parent = Right;
  Right->_Left = Ptr->_Left;
  if ( Right == *p_Right )
  {
    Parent = Right;
  }
  else
  {
    Parent = Right->_Parent;
    if ( !v9->_Isnil )
      v9->_Parent = Parent;
    Parent->_Left = v9;
    Right->_Right = *p_Right;
    (*p_Right)->_Parent = Right;
  }
  if ( this->_Myhead->_Parent == Ptr )
  {
    this->_Myhead->_Parent = Right;
  }
  else
  {
    v15 = Ptr->_Parent;
    if ( v15->_Left == Ptr )
      v15->_Left = Right;
    else
      v15->_Right = Right;
  }
  Right->_Parent = Ptr->_Parent;
  Color = Right->_Color;
  Right->_Color = Ptr->_Color;
  Ptr->_Color = Color;
LABEL_47:
  if ( Ptr->_Color == 1 )
  {
    if ( v9 != this->_Myhead->_Parent )
    {
      do
      {
        v17 = Parent;
        v18 = Parent;
        if ( v9->_Color != 1 )
          break;
        v19 = Parent->_Left;
        if ( v9 == Parent->_Left )
        {
          v19 = Parent->_Right;
          if ( !v19->_Color )
          {
            v19->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              this,
              Parent);
            v19 = Parent->_Right;
          }
          if ( v19->_Isnil )
            goto LABEL_65;
          if ( v19->_Left->_Color != 1 || v19->_Right->_Color != 1 )
          {
            if ( v19->_Right->_Color == 1 )
            {
              v19->_Left->_Color = 1;
              v19->_Color = 0;
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>,0>>::_Rrotate(
                this,
                v19);
              v19 = Parent->_Right;
            }
            v19->_Color = Parent->_Color;
            Parent->_Color = 1;
            v19->_Right->_Color = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              this,
              Parent);
            break;
          }
        }
        else
        {
          if ( !v19->_Color )
          {
            v19->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>,0>>::_Rrotate(
              this,
              Parent);
            v19 = Parent->_Left;
          }
          if ( v19->_Isnil )
            goto LABEL_65;
          if ( v19->_Right->_Color != 1 || v19->_Left->_Color != 1 )
          {
            if ( v19->_Left->_Color == 1 )
            {
              v19->_Right->_Color = 1;
              v19->_Color = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
                this,
                v19);
              v19 = Parent->_Left;
            }
            v19->_Color = Parent->_Color;
            Parent->_Color = 1;
            v19->_Left->_Color = 1;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>,0>>::_Rrotate(
              this,
              Parent);
            break;
          }
        }
        v19->_Color = 0;
LABEL_65:
        v9 = v18;
        Parent = Parent->_Parent;
      }
      while ( v17 != this->_Myhead->_Parent );
    }
    v9->_Color = 1;
  }
  std::string::_Tidy(&Ptr->_Myval.second, 1, 0LL);
  std::string::_Tidy((std::string *)&Ptr->_Myval.first, 1, 0LL);
  operator delete(Ptr);
  Mysize = this->_Mysize;
  if ( Mysize )
    this->_Mysize = Mysize - 1;
  v21 = result;
  result->_Ptr = Right;
  return v21;
}
