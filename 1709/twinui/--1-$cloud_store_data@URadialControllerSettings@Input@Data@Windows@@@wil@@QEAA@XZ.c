/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180299930
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$3 @ 0x180113595 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180298B12 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     __lambda_17df5c4893933ecfb925b87cd542c5af_::operator()_::_1_::dtor$5 @ 0x18029AD5D (__lambda_17df5c4893933ecfb925b87cd542c5af_--operator()_--_1_--dtor$5.c)
 *     __lambda_50480b72107e79803bd9de45e538a971_::operator()_::_1_::dtor$1 @ 0x18029AF17 (__lambda_50480b72107e79803bd9de45e538a971_--operator()_--_1_--dtor$1.c)
 *     _wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings_::release_data_item_::_1_::dtor$0 @ 0x1802A44D8 (_wil--cloud_store_notification_Windows--Data--Input--RadialControllerSettings_--rel_ea_1802A44D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18028B618 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1802A3BA8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *this)
{
  Windows::Storage::Streams::IBuffer *m_ptr; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  m_ptr = this->m_versionedBuffer.m_buffer.m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    &this->appTools,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)this->appTools._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)this->appTools._Myhead);
  operator delete(this->appTools._Myhead);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&this->defaultActions.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
