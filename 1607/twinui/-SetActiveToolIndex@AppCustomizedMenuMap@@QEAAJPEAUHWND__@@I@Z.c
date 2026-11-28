/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA97C
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272FFC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAH$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1803C31F4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803C6A30 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803C6F1C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1803CDBE8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1803CE504 (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1803D3028 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1803D3028.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  char v6; // r14
  int v7; // ecx
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // r12
  int Tools; // eax
  unsigned int v11; // ebx
  RTL_SRWLOCK *AppId; // rax
  _DWORD *v14; // rbx
  int AggregateMenuItemsForView; // eax
  RTL_SRWLOCK *v16; // rax
  _DWORD *v17; // rbx
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+58h] [rbp-21h]
  RTL_SRWLOCK *v23[2]; // [rsp+60h] [rbp-19h] BYREF
  RTL_SRWLOCK v24[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v23[1] = (RTL_SRWLOCK *)-2LL;
  v3 = a3;
  v6 = 0;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v23, (RTL_SRWLOCK *)this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v18, a2);
  v8 = v18;
  if ( v18 == *((RTL_SRWLOCK **)this + 1) )
  {
    v6 = 1;
  }
  else if ( LODWORD(v18[8].Ptr) != (_DWORD)v3 )
  {
    *(RTL_SRWLOCK *)((char *)v18 + 76) = v18[8];
    HIDWORD(v8[10].Ptr) = v8[9].Ptr;
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(v7, (_DWORD)v8 + 40, v3, (_DWORD)v8 + 68, (__int64)&v8[9]);
    LODWORD(v8[8].Ptr) = v3;
    v9 = (*(_QWORD *)(*(_QWORD *)v8[5].Ptr + 16LL) - *(_QWORD *)(*(_QWORD *)v8[5].Ptr + 8LL)) / 104LL;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      1065,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      v9);
    v19 = 0LL;
    v20 = 0LL;
    Tools = MenuSection::GetTools(*(_QWORD *)v8[5].Ptr, (struct InputDialMenuItem **)&v19);
    v11 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42C,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Tools);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v19);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v23);
      return v11;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v18, (RTL_SRWLOCK *)this + 33);
    AppId = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, v24);
    if ( (unsigned int)v3 >= (unsigned int)v9 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        (char *)this + 272,
        AppId);
    }
    else
    {
      v14 = (_DWORD *)(v19 + 104 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[]((__int64 *)this + 34, (__int64)AppId) = *v14;
    }
    std::pair<std::wstring,int>::~pair<std::wstring,int>(v24);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v19);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v23);
  if ( v6 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  (RTL_SRWLOCK *)this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v19);
    v11 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x448,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v19);
      return v11;
    }
    if ( (*((_QWORD *)&v19 + 1) - (_QWORD)v19) / 104LL > v3 )
    {
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v18, (RTL_SRWLOCK *)this + 33);
      v16 = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, v24);
      v17 = (_DWORD *)(v19 + 104 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[]((__int64 *)this + 34, (__int64)v16) = *v17;
      std::pair<std::wstring,int>::~pair<std::wstring,int>(v24);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v19);
  }
  return 0LL;
}
