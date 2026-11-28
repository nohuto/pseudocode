/*
 * XREFs of _lambda_64c049737fd260493caaa60c41deac2d_::operator() @ 0x1804B20A0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_64c049737fd260493caaa60c41deac2d_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1804B1BD0 (--$LambdaEnumWindowsProc@V_lambda_64c049737fd260493caaa60c41deac2d_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18010CC40 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x18017B5A8 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x1801A6CB0 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1801A6EB0 (-_End@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWindowManager@@AEAAXAEAVCalculateRudeWindows@RudeWindowTraceLogging@@PEAUHWND__@@PEAUIObjectArray@@AEBV_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@Z @ 0x1804B1A64 (--$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWi.c)
 */

// Hidden C++ exception states: #try_helpers=1
char __fastcall lambda_64c049737fd260493caaa60c41deac2d_::operator()(__int64 a1, HWND a2)
{
  CGlobalRudeWindowManager *v3; // rsi
  __int64 *v4; // rdi
  unsigned __int64 v5; // r14
  _QWORD *v6; // rax
  __int64 v7; // r10
  HWND v8; // r11
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD v12[6]; // [rsp+38h] [rbp-30h] BYREF
  HWND v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v13 = a2;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 712LL) + 80LL))(*(_QWORD *)(*(_QWORD *)a1 + 712LL))
    || CGlobalRudeWindowManager::IsWindowCloaked(*(CGlobalRudeWindowManager **)a1, v13)
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*(_QWORD *)a1 + 712LL) + 136LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 712LL),
         v13) )
  {
    return 1;
  }
  v3 = *(CGlobalRudeWindowManager **)a1;
  v4 = (__int64 *)(*(_QWORD *)a1 + 568LL);
  v5 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         (__int64)v4,
         (const unsigned __int8 *)&v13);
  while ( 1 )
  {
    v6 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_End(
           v4,
           &v14,
           v5);
    if ( v7 == *v6 )
      break;
    if ( v8 == *(HWND *)(v7 + 16) )
      goto LABEL_9;
  }
  v7 = *v4;
LABEL_9:
  if ( v7 == *v4 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)v3 + 89) + 64LL))(*((_QWORD *)v3 + 89), v8) )
      return 1;
    v14 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 712LL) + 112LL))(
            *(_QWORD *)(*(_QWORD *)a1 + 712LL),
            v13,
            0LL);
    if ( v14 )
    {
      v10 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
              *(_QWORD **)(a1 + 8),
              &v14);
      v11 = v10;
      if ( *(_DWORD *)(v10 + 16) )
        return 1;
      if ( *(_QWORD *)v10 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*(_QWORD *)a1 + 712LL) + 32LL))(
                *(_QWORD *)(*(_QWORD *)a1 + 712LL),
                v13) )
          *(_DWORD *)(v11 + 16) = 2;
      }
      else
      {
        *(_QWORD *)v10 = v13;
      }
    }
  }
  else
  {
    v12[0] = *(_QWORD *)(a1 + 8);
    v12[1] = &v13;
    v12[2] = v3;
    CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn<_lambda_a9aeb085e15e55e8e9c992d85eedbca6_>(
      (__int64)v3,
      *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 16),
      v8,
      **(_QWORD **)(a1 + 24),
      (__int64)v12);
  }
  return 1;
}
