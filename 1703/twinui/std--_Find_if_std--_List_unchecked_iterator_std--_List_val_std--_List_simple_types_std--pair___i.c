/*
 * XREFs of std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x1802FF80C
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A2E0 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *__fastcall std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
        std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *result,
        std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > _First,
        std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > _Last,
        ModalWindowExperienceManager::_FindViewInfoByFrame::__l2::<lambda_864298cd80e95d490f2720c0bb5c0bdd> _Pred)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // r15
  IAppLayoutItem *v9; // rbx
  bool v10; // bl
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v12; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+60h] [rbp+8h] BYREF

  while ( _First._Ptr != _Last._Ptr )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v12,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_First._Ptr->_Myval.second);
    Ptr = v12._Ptr;
    v13.ptr_ = *(IAppLayoutItem **)&v12._Ptr->_backgroundColorSet;
    v9 = v13.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v10 = v9
       && (*(unsigned int (__fastcall **)(_QWORD, IApplicationFrame *))(**(_QWORD **)&Ptr->_backgroundColorSet + 24LL))(
            *(_QWORD *)&Ptr->_backgroundColorSet,
            _Pred.pFrame);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
    if ( v12._Rep )
      std::_Ref_count_base::_Decref(v12._Rep);
    if ( v10 )
      break;
    _First._Ptr = _First._Ptr->_Next;
  }
  result->_Ptr = _First._Ptr;
  return result;
}
