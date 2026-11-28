/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x1803CA6E8
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1803A5054 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0?$shared_ptr@Ushared_callback_data@?1??subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@4@V?$function@$$A6AXXZ@6@V?$function@$$A6AX_N@Z@6@@Z@@std@@QEAA@AEBV01@@Z @ 0x180276C0C (--0-$shared_ptr@Ushared_callback_data@-1--subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1803BFBC4 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803C6A30 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1803C6DEC (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803C7478 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1803CE4BC (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1803CE614 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        RTL_SRWLOCK *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 *v8; // rbx
  int v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // rdi
  unsigned int ItemIndexFromId; // eax
  int v13; // r15d
  __int64 v14; // rcx
  unsigned int v15; // eax
  char *AppId; // rax
  int v17; // eax
  unsigned int v18; // esi
  bool v20[8]; // [rsp+48h] [rbp-51h] BYREF
  __int64 *v21[2]; // [rsp+50h] [rbp-49h] BYREF
  std::_Ref_count_base **v22[3]; // [rsp+60h] [rbp-39h] BYREF
  RTL_SRWLOCK *v23; // [rsp+78h] [rbp-21h] BYREF
  MenuSection *v24; // [rsp+80h] [rbp-19h] BYREF
  std::_Ref_count_base *v25; // [rsp+88h] [rbp-11h]
  __int64 v26; // [rsp+90h] [rbp-9h]
  RTL_SRWLOCK v27; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  HWND v29; // [rsp+100h] [rbp+67h] BYREF

  v29 = a2;
  v26 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    528,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this[1],
    v21,
    &v29);
  v8 = v21[0];
  if ( v21[0] == this[1].Ptr )
    goto LABEL_16;
  if ( *((HWND *)v21[0] + 4) != a3 && (!(unsigned int)IsShellFrameWindow(a3) || GetModernAppWindow(a3) != v8[4]) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      561,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
LABEL_16:
    v18 = 0;
    goto LABEL_17;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (__int64 **)v8 + 5);
  v20[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v9, (unsigned int)v21, (unsigned int)v22, a4, (__int64)v20);
  if ( !v20[0] )
  {
LABEL_15:
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v22);
    goto LABEL_16;
  }
  v10 = v21[0];
  __0__shared_ptr_Ushared_callback_data__1__subscribe_with_id_cloud_store_wil__AEAA_AV__unique_ptr_Vcloud_store_data_watcher_t_details_wil__U__default_delete_Vcloud_store_data_watcher_t_details_wil___std___std__PEAUHSTRING____W4cloud_store_change_types_4_V__function___A6AXXZ_6_V__function___A6AX_N_Z_6__Z__std__QEAA_AEBV01__Z(
    &v24,
    v21[0]);
  v11 = ((char *)v10 - (char *)v22[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v24, &a5, v20);
  v13 = ItemIndexFromId;
  if ( !v20[0] )
  {
LABEL_13:
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    goto LABEL_15;
  }
  *(__int64 *)((char *)v8 + 76) = v8[8];
  v14 = *((unsigned int *)v8 + 18);
  *((_DWORD *)v8 + 21) = v14;
  v21[0] = (__int64 *)__PAIR64__(
                        a4,
                        AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                          v14,
                          v22,
                          (unsigned int)v11,
                          ItemIndexFromId));
  v15 = a5;
  v8[8] = (__int64)v21[0];
  *((_DWORD *)v8 + 18) = v15;
  AppId = (char *)AppCustomizedMenuMap::GetAppId(this, &v27);
  v17 = MenuSection::Invoke((__int64)v22[0][2 * (unsigned int)v11], a5, AppId);
  v18 = v17;
  if ( v17 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      555,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v8 + 16),
      v11,
      v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22A,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v17);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v22);
LABEL_17:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
  return v18;
}
