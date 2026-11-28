/*
 * XREFs of ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018981C
 * Callers:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x180189744 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801897A4 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180309EC8 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A25C (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@.c)
 *     ??$_Adjust_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036E748 (--$_Adjust_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@.c)
 *     ??$_Insertion_sort1@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@ZV12@@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z0@Z @ 0x18036E8D8 (--$_Insertion_sort1@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@ZV.c)
 *     ??$_Push_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@_J1$$QEAV10@P6A_NAEAV10@3@Z@Z @ 0x18036EC4C (--$_Push_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JV12@P6A_NAEAV12@0@Z@.c)
 *     ??$_Sort_heap@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV10@1@Z@Z @ 0x18036EE1C (--$_Sort_heap@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@Y.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::shared_ptr<PenWorkspace::Discover::AppUsageData> *__fastcall std::shared_ptr<ViewInfoAuto>::operator=(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *this,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Right)
{
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *Ptr; // rax
  std::_Ref_count_base *v5; // rdx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( &v7 == (__int128 *)_Right )
  {
    Rep = (std::_Ref_count_base *)*((_QWORD *)&v7 + 1);
    Ptr = (PenWorkspace::Discover::AppUsageData *)v7;
  }
  else
  {
    Rep = _Right->_Rep;
    _Right->_Rep = 0LL;
    Ptr = _Right->_Ptr;
    _Right->_Ptr = 0LL;
  }
  v5 = this->_Rep;
  this->_Rep = Rep;
  this->_Ptr = Ptr;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
