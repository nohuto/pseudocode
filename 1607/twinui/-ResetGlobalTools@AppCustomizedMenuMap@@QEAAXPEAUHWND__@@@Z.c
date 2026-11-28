/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1803C9E6C
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x18039FD50 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x1803A3280 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C0134 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1803C21F0 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1803C2F18 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1803C5508 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803CAD88 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1803D07DC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x1803D150C (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall AppCustomizedMenuMap::ResetGlobalTools(RTL_SRWLOCK *this, HWND a2)
{
  _QWORD *v3; // rax
  bool v4; // bl
  _QWORD *v5; // rax
  int GlobalToolsForApp; // eax
  _QWORD *v7; // rax
  __int64 v8; // rbx
  AppCustomizedMenuMap *v9; // rcx
  int active; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  AppCustomizedMenuMap *v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+38h] [rbp-19h] BYREF
  RTL_SRWLOCK *v18[3]; // [rsp+40h] [rbp-11h] BYREF
  int v19[4]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h]
  _QWORD v21[7]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  HWND v23; // [rsp+C0h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+C8h] [rbp+77h] BYREF
  RTL_SRWLOCK *v25; // [rsp+D0h] [rbp+7Fh] BYREF

  v23 = a2;
  v18[1] = (RTL_SRWLOCK *)-2LL;
  if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)this) )
  {
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v25, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[1],
      &v24,
      &v23);
    v3 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     &this[1],
                     v18);
    v4 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v24,
           v3);
    SRWSharedLock::~SRWSharedLock(&v25);
    if ( v4 )
    {
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
      LODWORD(v25) = -1;
      LOBYTE(v24) = 0;
      v5 = std::wstring::wstring(v21, (unsigned __int64)L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v5, &v25, &v24, v19);
      if ( GlobalToolsForApp < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x490,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        __debugbreak();
      }
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v25, this);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        &this[1],
        &v24,
        &v23);
      v7 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                       &this[1],
                       v18);
      if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
             &v24,
             v7) )
      {
        v8 = v24;
        MenuSection::SetTools(**(_QWORD **)(v24 + 40), v19);
        active = AppCustomizedMenuMap::_ResetActiveToolIndex(v9, (struct InputDialCustomizedAppToolsInfo *)(v8 + 40));
        if ( active < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x49A,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)(unsigned int)active);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    }
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v18, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[1],
      &v17,
      &v23);
    v11 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      &this[1],
                      &v24);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v17,
           v11) )
    {
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
      LODWORD(v25) = -1;
      LOBYTE(v24) = 0;
      v12 = std::wstring::wstring(v21, (unsigned __int64)L"Global");
      v13 = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, v12, &v25, &v24, v19);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4AA,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v13);
        __debugbreak();
      }
      v14 = v17;
      MenuSection::SetTools(**(_QWORD **)(v17 + 40), v19);
      v16 = AppCustomizedMenuMap::_ResetActiveToolIndex(v15, (struct InputDialCustomizedAppToolsInfo *)(v14 + 40));
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4AF,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v16);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v18);
  }
}
