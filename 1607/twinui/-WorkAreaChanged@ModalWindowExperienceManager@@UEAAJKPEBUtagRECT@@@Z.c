/*
 * XREFs of ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D0F80
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180416674 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::WorkAreaChanged(
        ModalWindowExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  _QWORD **v4; // rdi
  _QWORD *i; // rbx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  v8 = -2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 112, &lpCriticalSection);
  v4 = (_QWORD **)*((_QWORD *)this + 20);
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    __0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
      &v9,
      i + 3);
    if ( *(_DWORD *)(v9 + 88) == 1 )
    {
      v7 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
             (char *)this - 120,
             *(_QWORD *)(v9 + 8),
             0LL);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3AC,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7,
          v8);
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
