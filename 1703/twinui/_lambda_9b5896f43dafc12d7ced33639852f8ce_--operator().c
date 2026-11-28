/*
 * XREFs of _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800D0DEC
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_9b5896f43dafc12d7ced33639852f8ce_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1800D0DD0 (--$LambdaEnumWindowsProc@V_lambda_9b5896f43dafc12d7ced33639852f8ce_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052CD0 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1800CFD40 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CFF38 (-_End@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800D00FC (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1800D0FA4 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800D1384 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 *     ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800D1490 (-IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800D14C0 (-IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #try_helpers=1
char __fastcall lambda_9b5896f43dafc12d7ced33639852f8ce_::operator()(HWND__ **window, HWND__ *a2)
{
  __int64 (*v3)(void); // rax
  int v4; // eax
  RudeWindowWin32Functions *v6; // rcx
  bool (__fastcall *IsWindowMinimized)(RudeWindowWin32Functions *, HWND__ *); // rax
  RudeWindowWin32Functions *v9; // rcx
  bool (__fastcall *IsHolographic)(RudeWindowWin32Functions *, HWND__ *); // rax
  HWND__ *v12; // rsi
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *v13; // rdi
  unsigned __int64 v14; // r14
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *v15; // rax
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Myhead; // r10
  IObjectArray *v17; // r11
  RudeWindowWin32Functions *v18; // rcx
  bool (__fastcall *IsAppWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  bool v20; // al
  CGlobalRudeWindowManager::MonitorRudeWindowData *v21; // rax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v22; // rdi
  HWND__ *v23; // [rsp+78h] [rbp+10h] BYREF
  HMONITOR__ *windowMonitor; // [rsp+80h] [rbp+18h] BYREF

  v23 = a2;
  v3 = *(__int64 (**)(void))(**((_QWORD **)*window + 93) + 80LL);
  if ( (char *)v3 == (char *)RudeWindowWin32Functions::IsWindowVisible )
    v4 = IsWindowVisible(a2);
  else
    v4 = v3();
  if ( !v4 || CGlobalRudeWindowManager::IsWindowCloaked((CGlobalRudeWindowManager *)*window, v23) )
    return 1;
  v6 = (RudeWindowWin32Functions *)*((_QWORD *)*window + 93);
  IsWindowMinimized = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v6->IsWindowMinimized;
  if ( IsWindowMinimized == RudeWindowWin32Functions::IsWindowMinimized
     ? RudeWindowWin32Functions::IsWindowMinimized(v6, v23)
     : IsWindowMinimized(v6, v23) )
  {
    return 1;
  }
  v9 = (RudeWindowWin32Functions *)*((_QWORD *)*window + 93);
  IsHolographic = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v9->IsHolographic;
  if ( IsHolographic == RudeWindowWin32Functions::IsHolographic
     ? RudeWindowWin32Functions::IsHolographic(v9, v23)
     : IsHolographic(v9, v23) )
  {
    return 1;
  }
  v12 = *window;
  v13 = (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)(*window + 150);
  v14 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
          v13,
          (HMONITOR__ *const *)&v23);
  while ( 1 )
  {
    v15 = std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_End(
            v13,
            (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&windowMonitor,
            v14);
    if ( Myhead == v15->_Ptr )
      break;
    if ( v17 == (IObjectArray *)Myhead->_Myval.first )
      goto LABEL_15;
  }
  Myhead = v13->_List._Myhead;
LABEL_15:
  if ( Myhead != v13->_List._Myhead )
  {
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___(
      (RudeWindowTraceLogging::CalculateRudeWindows *)v12,
      window[2],
      v17,
      *(const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce>::()::__l28::<lambda_e1e6774f879ede5ffad7318a49d7288b> **)window[3]);
    return 1;
  }
  v18 = (RudeWindowWin32Functions *)*((_QWORD *)v12 + 93);
  IsAppWindow = v18->IsAppWindow;
  if ( (char *)IsAppWindow == (char *)RudeWindowWin32Functions::IsAppWindow )
    v20 = RudeWindowWin32Functions::IsAppWindow(v18, (HWND)v17);
  else
    v20 = IsAppWindow(v18, (HWND__ *)v17);
  if ( !v20
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 93) + 144LL))(
         *((_QWORD *)*window + 93),
         v23) )
  {
    return 1;
  }
  windowMonitor = (HMONITOR__ *)(*(__int64 (__fastcall **)(_QWORD, HWND__ *, _QWORD))(**((_QWORD **)*window + 93) + 112LL))(
                                  *((_QWORD *)*window + 93),
                                  v23,
                                  0LL);
  if ( !windowMonitor )
    return 1;
  v21 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
          (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)window[1],
          &windowMonitor);
  v22 = v21;
  if ( v21->rudeness == Unknown )
  {
    if ( v21->topWindow )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND__ *))(**((_QWORD **)*window + 93) + 32LL))(
              *((_QWORD *)*window + 93),
              v23) )
        v22->rudeness = StartList;
    }
    else
    {
      v21->topWindow = v23;
    }
    return 1;
  }
  return 1;
}
