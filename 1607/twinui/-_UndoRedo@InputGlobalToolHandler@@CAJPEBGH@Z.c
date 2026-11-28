/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1803D8E94
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D859C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1803D88DC (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const WCHAR *a1, int a2)
{
  int GlobalToolActions; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int16 v7; // ax
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v12; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(a1, 4, &v12, a2 > 0, (unsigned __int64 *)&v9);
  v5 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 2 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        133,
        "_UndoRedo: id=%ws, actions.size=%d",
        a1,
        (__int64)(*((_QWORD *)&v9 + 1) - v9) >> 2,
        -2LL);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((__int64)&v9);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 134LL;
        goto LABEL_10;
      }
    }
    else
    {
      v7 = 89;
      if ( a2 <= 0 )
        v7 = 90;
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, v7);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 138LL;
        goto LABEL_10;
      }
    }
    v5 = 0;
    goto LABEL_12;
  }
  v6 = 129LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)GlobalToolActions);
LABEL_12:
  std::vector<HWND__ *>::_Tidy((__int64)&v9);
  return v5;
}
