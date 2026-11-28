/*
 * XREFs of _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180345238
 * Callers:
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x180341B4C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1803432FC (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180343974 (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180343AD8 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rsi
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v3; // r8
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v4; // rdx
  unsigned __int64 Value; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *v6; // rax
  _RTL_SRWLOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  __int64 *v9; // r9
  std::shared_ptr<NotesManager::ViewInfo> *v10; // r8
  std::shared_ptr<NotesManager::ViewInfo> *v11; // rdx
  std::shared_ptr<NotesManager::ViewInfo> *v12; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *v13; // rax
  std::shared_ptr<NotesManager::ViewInfo> result; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  v3 = (Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)a1[2];
  v4 = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)a1[1];
  if ( *((_BYTE *)a1 + 24) )
  {
    Value = (*a1)[40].Value;
    v6 = (std::shared_ptr<NotesManager::ViewInfo> *)std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
                                                      (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
                                                      v4,
                                                      v3);
    v7 = *a1;
    v8 = Value - v7[40].Value;
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(
      (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&v7[40],
      v6);
    v10 = (std::shared_ptr<NotesManager::ViewInfo> *)v7[41].Value;
    v11 = v10 - 1;
    v12 = (std::shared_ptr<NotesManager::ViewInfo> *)(v7[40].Value + (v8 & 0xFFFFFFFFFFFFFFF0uLL));
    if ( v12 != &v10[-1] && v11 != v10 )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v12,
        v11,
        v10,
        v9);
  }
  else
  {
    v13 = (std::shared_ptr<NotesManager::ViewInfo> *)std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
                                                       (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result,
                                                       v4,
                                                       v3);
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(
      (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&(*a1)[40],
      v13);
  }
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
