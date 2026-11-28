/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1803CA180
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1803A4E6C (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x1803A3280 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1803BFBC4 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x1803C1ED8 (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803C6A30 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803C6F1C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803C7478 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1803CE590 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // xmm1_8
  int v11; // ecx
  int Tools; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rsi
  std::_Ref_count_base **v16; // rdi
  int v17; // ebx
  char *AppId; // rax
  int v19; // eax
  HWND v21; // [rsp+30h] [rbp-39h] BYREF
  int v22[2]; // [rsp+38h] [rbp-31h] BYREF
  RTL_SRWLOCK *v23; // [rsp+40h] [rbp-29h] BYREF
  __int128 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-11h]
  std::_Ref_count_base **v26[11]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[3] = (std::_Ref_count_base **)-2LL;
  v21 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    604,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow(a3) && (HWND)GetModernAppWindow(a3) == a2 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, (RTL_SRWLOCK *)this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (char *)this + 8,
      v22,
      &v21);
    v8 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 != *((_QWORD *)this + 1) )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        v26,
        (__int64 **)(*(_QWORD *)v22 + 40LL));
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v9,
                              (unsigned int)v26,
                              *(_DWORD *)(v8 + 76),
                              (unsigned int)&v21,
                              (__int64)v22) )
      {
        v10 = *(_QWORD *)(v8 + 76);
        v11 = *(_DWORD *)(v8 + 84);
        *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 84) = *(_DWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 64) = v10;
        *(_DWORD *)(v8 + 72) = v11;
        *a4 = 1;
        if ( (_DWORD)v21 )
        {
          v15 = 2LL * (unsigned int)v21;
          v16 = v26[0];
          v17 = *(_DWORD *)(104LL * (unsigned int)v22[0] + *((_QWORD *)v26[0][2 * (unsigned int)v21] + 1));
          AppId = (char *)AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (RTL_SRWLOCK *)&v24);
          v19 = MenuSection::Invoke((__int64)v16[v15], v17, AppId);
          v13 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x275,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_15;
          }
        }
        else
        {
          v24 = 0LL;
          v25 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v8 + 40), (struct InputDialMenuItem **)&v24);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 623LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
LABEL_15:
            InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v26);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
            return v13;
          }
          LODWORD(v21) = *(_DWORD *)(104LL * (unsigned int)v22[0] + v24);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    *((InputGlobalToolHandler **)this + 36),
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v21,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 624LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          634,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v8 + 64));
      }
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v26);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
  }
  return 0LL;
}
