/*
 * XREFs of ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A2E0
 * Callers:
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1803053F0 (-OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180305500 (-OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1803056C0 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x1802FF80C (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___i.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByFrame(
        ModalWindowExperienceManager *this,
        IApplicationFrame *pFrame,
        std::shared_ptr<NotesManager::ViewInfo> *viewInfo)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  v5 = std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
         &result,
         (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >)this->m_rgViews._List._Myhead->_Next,
         (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >)this->m_rgViews._List._Myhead,
         (ModalWindowExperienceManager::_FindViewInfoByFrame::__l2::<lambda_864298cd80e95d490f2720c0bb5c0bdd>)pFrame);
  if ( v5->_Ptr == this->m_rgViews._List._Myhead )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x730u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      viewInfo,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&v5->_Ptr->_Myval.second);
    return 0LL;
  }
}
