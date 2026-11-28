/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1803D71D8
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A784C (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D859C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1803D88DC (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI@Z @ 0x1803D8B08 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1803D8C7C (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int GlobalToolActions; // eax
  char *v15; // rcx
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( v8 )
              {
                v9 = v8 - 1;
                if ( v9 )
                {
                  if ( v9 != 1 )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x22C,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      (const char *)0x80070057LL);
                    __debugbreak();
                  }
                  v10 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
                  v11 = v10;
                  if ( v10 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x113,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      (const char *)(unsigned int)v10);
                    v12 = v11;
                    v13 = 537LL;
LABEL_24:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v13,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      (const char *)v12);
                    return v11;
                  }
                  return 0LL;
                }
                GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((char *)this + 80);
                v11 = GlobalToolActions;
                if ( GlobalToolActions < 0 )
                {
                  v13 = 541LL;
LABEL_23:
                  v12 = (unsigned int)GlobalToolActions;
                  goto LABEL_24;
                }
              }
            }
            else
            {
              GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 0xEu);
              v11 = GlobalToolActions;
              if ( GlobalToolActions < 0 )
              {
                v13 = 533LL;
                goto LABEL_23;
              }
            }
          }
          else
          {
            GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
            v11 = GlobalToolActions;
            if ( GlobalToolActions < 0 )
            {
              v13 = 548LL;
              goto LABEL_23;
            }
          }
        }
        return 0LL;
      }
      v15 = (char *)this + 128;
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(char **)v15;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v15, 0LL);
      v11 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v13 = 508LL;
        goto LABEL_23;
      }
      v17 = 517LL;
    }
    else
    {
      v17 = 524LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v18 = InputGlobalToolHandler::_ToggleVolumeMuted(0LL, 0LL);
  v19 = v18;
  if ( v18 >= 0 )
  {
    GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u);
    v11 = GlobalToolActions;
    if ( GlobalToolActions < 0 )
    {
      v13 = 529LL;
      goto LABEL_23;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x210,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
