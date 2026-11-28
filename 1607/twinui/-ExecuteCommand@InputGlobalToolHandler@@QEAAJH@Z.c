/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A824C (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D7724 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1803D7BA0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1803D81E4 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1803D8270 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1803D859C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1803D88DC (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI@Z @ 0x1803D8B08 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1803D8E94 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  unsigned __int16 v12; // dx
  int v13; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  char *v17; // rcx
  int v18; // eax
  unsigned __int16 v19; // dx
  int v20; // eax
  char *v21; // rcx
  char *v22; // rcx
  int GlobalToolActions; // eax
  __int64 v24; // rdx
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *((_DWORD *)this + 6);
  if ( !v4 )
  {
    v26 = InputGlobalToolHandler::_ChangeVolume(a2);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v26);
      return v27;
    }
    v18 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 > 0) + 9);
    v14 = v18;
    if ( v18 < 0 )
    {
      v16 = 467LL;
      goto LABEL_38;
    }
    return 0LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x8000FFFFLL);
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    v22 = (char *)this + 128;
    if ( *((_QWORD *)v22 + 3) >= 8uLL )
      v22 = *(char **)v22;
    GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v22, (__int64)v28);
    v14 = GlobalToolActions;
    if ( GlobalToolActions < 0 )
    {
      v24 = 438LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)GlobalToolActions);
      std::vector<HWND__ *>::_Tidy((__int64)v28);
      return v14;
    }
    if ( (v28[1] - v28[0]) >> 2 )
    {
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(v28);
      v14 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v24 = 443LL;
        goto LABEL_49;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)0x8000FFFFLL);
    }
    std::vector<HWND__ *>::_Tidy((__int64)v28);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          if ( !a2 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x14C,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          v19 = 37;
          if ( a2 > 0 )
            v19 = 39;
          v20 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v19);
          v14 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14D,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v20);
            v15 = v14;
            v16 = 486LL;
            goto LABEL_39;
          }
          return 0LL;
        }
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1EE,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          if ( !a2 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x104,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          if ( !InputGlobalToolHandler::IsNarratorOn() )
            goto LABEL_18;
          v12 = 37;
          if ( a2 > 0 )
            v12 = 39;
          v13 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v12);
          v14 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10A,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)(unsigned int)v13);
          else
LABEL_18:
            v14 = 0;
          if ( (v14 & 0x80000000) != 0 )
          {
            v15 = v14;
            v16 = 478LL;
LABEL_39:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)v15);
            return v14;
          }
          return 0LL;
        }
        if ( a2 <= 0 )
          v17 = (char *)this + 56;
        else
          v17 = (char *)this + 32;
        v18 = InputGlobalToolHandler::_ExecuteCustomAction(v17);
        v14 = v18;
        if ( v18 < 0 )
        {
          v16 = 490LL;
LABEL_38:
          v15 = (unsigned int)v18;
          goto LABEL_39;
        }
      }
      else
      {
        v18 = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (unsigned int)(a2 <= 0) + 11);
        v14 = v18;
        if ( v18 < 0 )
        {
          v16 = 474LL;
          goto LABEL_38;
        }
      }
    }
    else
    {
      v21 = (char *)this + 128;
      if ( *((_QWORD *)v21 + 3) >= 8uLL )
        v21 = *(char **)v21;
      v18 = InputGlobalToolHandler::_UndoRedo((const unsigned __int16 *)v21, a2);
      v14 = v18;
      if ( v18 < 0 )
      {
        v16 = 460LL;
        goto LABEL_38;
      }
    }
  }
  else
  {
    v18 = InputGlobalToolHandler::_ChangeBrightness(this, a2);
    v14 = v18;
    if ( v18 < 0 )
    {
      v16 = 482LL;
      goto LABEL_38;
    }
  }
  return 0LL;
}
