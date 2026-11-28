/*
 * XREFs of ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C9934
 * Callers:
 *     ?_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A88F8 (-_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x1803BFE58 (--0InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x1803C1ED8 (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??4InputDialCustomizedAppToolsInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803C29B0 (--4InputDialCustomizedAppToolsInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1803C2F18 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1803C5508 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x1803D150C (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z @ 0x1803D255C (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::RemoveEntryForView(RTL_SRWLOCK *this, HWND a2)
{
  int v2; // ebx
  RTL_SRWLOCK *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // rdi
  _QWORD *v8; // rax
  HWND v10; // [rsp+38h] [rbp-9h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1h] BYREF
  RTL_SRWLOCK *v12[2]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v13[48]; // [rsp+58h] [rbp+17h] BYREF

  v12[1] = (RTL_SRWLOCK *)-2LL;
  v2 = (int)a2;
  v10 = a2;
  if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)this) )
  {
    InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v13);
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v12, this);
    v4 = this + 1;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v11,
      &v10);
    v5 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     v4,
                     &v10);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v11,
           v5) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        284,
        "RemoveEntryForView: for 0x%08x",
        v2);
      v6 = v11;
      InputDialCustomizedAppToolsInfo::operator=((__int64)v13, v11 + 40);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        v4,
        &v10,
        v6);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
    InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v13);
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v12, this);
    v7 = this + 1;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v7,
      &v11,
      &v10);
    v8 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     v7,
                     &v10);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v11,
           v8) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        299,
        "RemoveEntryForView: for 0x%08x",
        v2);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        v7,
        &v10,
        v11);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  }
  return 0LL;
}
