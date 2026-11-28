/*
 * XREFs of ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C50F4
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x1803A39E8 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1803CA3E8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D7974 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x1803A3280 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C0134 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1803C21F0 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1803C2DA8 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1803C5508 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CCF64 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x1803D150C (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::EnsureGlobalToolsEntry(RTL_SRWLOCK *this, HWND a2)
{
  _QWORD *v4; // rax
  bool v5; // bl
  _QWORD *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  int v10; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  int GlobalToolsForApp; // eax
  __int64 v15; // rdx
  RTL_SRWLOCK *v16[3]; // [rsp+30h] [rbp-50h] BYREF
  int v17[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  _QWORD v19[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  HWND v21; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+C8h] [rbp+48h] BYREF

  v21 = a2;
  v16[1] = (RTL_SRWLOCK *)-2LL;
  if ( !(unsigned int)EvaluateCurrentState((const struct reg_FeatureDescriptor *)this) )
  {
    wil::srwlock::lock_exclusive(this, v16);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      356,
      "EnsureGlobalToolsEntry: for 0x%08x",
      (_DWORD)a2);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[1],
      &v22,
      &v21);
    v12 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      &this[1],
                      &v23);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
           &v22,
           v12)
      || ((*(_QWORD *)(v22 + 48) - *(_QWORD *)(v22 + 40)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      *(_OWORD *)v17 = 0LL;
      v18 = 0LL;
      LODWORD(v23) = -1;
      LOBYTE(v22) = 0;
      v13 = std::wstring::wstring(v19, (unsigned __int64)L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v13, &v23, &v22, v17);
      v8 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v15 = 376LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
LABEL_23:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v16);
        return v8;
      }
      GlobalToolsForApp = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(this, a2, v17);
      v8 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v15 = 379LL;
        goto LABEL_20;
      }
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    }
    v8 = 0;
    goto LABEL_23;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    311,
    "EnsureGlobalToolsEntry: for 0x%08x",
    (_DWORD)a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v23, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this[1],
    &v22,
    &v21);
  v4 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                   &this[1],
                   v16);
  v5 = 1;
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
          &v22,
          v4) )
    v5 = ((*(_QWORD *)(v22 + 48) - *(_QWORD *)(v22 + 40)) & 0xFFFFFFFFFFFFFFF0uLL) == 0;
  SRWSharedLock::~SRWSharedLock(&v23);
  if ( !v5 )
    return 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  LODWORD(v23) = -1;
  LOBYTE(v22) = 0;
  v6 = std::wstring::wstring(v19, (unsigned __int64)L"Global");
  v7 = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v6, &v23, &v22, v17);
  v8 = v7;
  if ( v7 >= 0 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[1],
      &v22,
      &v21);
    v9 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     &this[1],
                     v16);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
           &v22,
           v9)
      || ((*(_QWORD *)(v22 + 48) - *(_QWORD *)(v22 + 40)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      v10 = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(this, a2, v17);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x159,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v10);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
        goto LABEL_11;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x150,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v7);
LABEL_11:
  std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
  return v8;
}
