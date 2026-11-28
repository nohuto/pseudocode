/*
 * XREFs of ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18001FE3C
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18001A7E8 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001AAD8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B5A0 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802C8D0C (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??$_Buynode@U?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x18001FD44 (--$_Buynode@U-$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QEA.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@@Z @ 0x18002009C (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
InputDialCustomizedAppToolsInfo *__fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](
        std::map<HWND__ *,InputDialCustomizedAppToolsInfo> *this,
        HWND__ **_Keyval)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Myhead; // rax
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Parent; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  HWND__ *v7; // rdx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *_Newnode; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > result; // [rsp+38h] [rbp-29h] BYREF
  __int64 v11; // [rsp+40h] [rbp-21h]
  std::vector<std::shared_ptr<MenuSection>> v12; // [rsp+48h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+Fh]
  std::pair<HWND__ *,InputDialCustomizedAppToolsInfo> _V0; // [rsp+78h] [rbp+17h] BYREF

  v11 = -2LL;
  Myhead = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  Ptr = Myhead;
  if ( !Parent->_Isnil )
  {
    v7 = *_Keyval;
    do
    {
      if ( Parent->_Myval.first < v7 )
      {
        Parent = Parent->_Right;
      }
      else
      {
        Ptr = Parent;
        Parent = Parent->_Left;
      }
    }
    while ( !Parent->_Isnil );
  }
  if ( Ptr == Myhead || *_Keyval < Ptr->_Myval.first )
  {
    memset_0(&v12, 0, 0x30uLL);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    _V0.first = *_Keyval;
    _V0.second.menuSections._Myfirst = 0LL;
    _V0.second.menuSections._Mylast = (std::shared_ptr<MenuSection> *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    memset(&_V0.second.menuSections._Myend, 0, 32);
    memset(&v12, 0, sizeof(v12));
    _Newnode = std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode<std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>>(
                 this,
                 &_V0);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Insert_hint<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> &,std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *>(
      this,
      &result,
      (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > >)Ptr,
      &_Newnode->_Myval,
      _Newnode);
    Ptr = result._Ptr;
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&_V0.second.menuSections);
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&v12);
  }
  return &Ptr->_Myval.second;
}
