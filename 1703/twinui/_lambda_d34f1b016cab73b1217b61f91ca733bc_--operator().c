/*
 * XREFs of _lambda_d34f1b016cab73b1217b61f91ca733bc_::operator() @ 0x18001ED14
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x180017D94 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18001C580 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18001EC90 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801A2FC0 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801BD45C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180277B34 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802CF7A4 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall lambda_d34f1b016cab73b1217b61f91ca733bc_::operator()(__int64 a1)
{
  HRESULT PerAppCustomActionFromSettingsData; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  int v6; // r13d
  Windows::Data::Input::RadialControllerTool *Myfirst; // rdi
  Windows::Data::Input::RadialControllerTool *Mylast; // rbx
  wchar_t v9; // r12
  unsigned __int64 Ptr; // rdx
  std::wstring *p_iconText; // rax
  std::wstring *v12; // rdx
  bool matchingAppWithCustomActionsFound; // [rsp+40h] [rbp-178h] BYREF
  std::vector<Windows::Data::Input::RadialControllerTool> perAppCustomTools; // [rsp+48h] [rbp-170h] BYREF
  std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short> > > result; // [rsp+60h] [rbp-158h] BYREF
  __int64 v16; // [rsp+68h] [rbp-150h]
  std::wstring iconText; // [rsp+70h] [rbp-148h] BYREF
  InputDialToolInfo info; // [rsp+90h] [rbp-128h] BYREF
  InputDialMenuItem menuItem; // [rsp+E0h] [rbp-D8h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  v16 = -2LL;
  matchingAppWithCustomActionsFound = 0;
  memset(&perAppCustomTools, 0, sizeof(perAppCustomTools));
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         **(const wchar_t ***)a1,
                                         (const std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *)(*(_QWORD *)(a1 + 8) + 160LL),
                                         &matchingAppWithCustomActionsFound,
                                         &perAppCustomTools);
  v3 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2ABu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&perAppCustomTools);
    return v3;
  }
  else
  {
    if ( matchingAppWithCustomActionsFound )
    {
      v5 = 0;
      v6 = 0;
      Myfirst = perAppCustomTools._Myfirst;
      Mylast = perAppCustomTools._Mylast;
      while ( Myfirst != Mylast )
      {
        if ( v5 >= 0x10 )
        {
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            0x2ABu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            -2147418113,
            "Invalid tools count: maximum=%d, perAppCustomTools.count=%d",
            16,
            Mylast - perAppCustomTools._Myfirst);
          break;
        }
        std::wstring::wstring(&iconText, &Myfirst->iconText);
        if ( !iconText._Mysize )
        {
          v9 = v6++ - 3770;
          Ptr = (unsigned __int64)std::wstring::end(&iconText, &result)->_Ptr;
          p_iconText = &iconText;
          if ( iconText._Myres >= 8 )
            p_iconText = (std::wstring *)iconText._Bx._Ptr;
          if ( Ptr )
            Ptr = (__int64)(Ptr - (_QWORD)p_iconText) >> 1;
          std::wstring::insert(&iconText, Ptr, 1uLL, v9);
        }
        info.Id = v5 + 256;
        v12 = &iconText;
        if ( iconText._Myres >= 8 )
          v12 = (std::wstring *)iconText._Bx._Ptr;
        std::wstring::wstring(&info.IconText, v12->_Bx._Buf);
        std::wstring::wstring(&info.Text, &Myfirst->displayName);
        ++v5;
        InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
        std::wstring::assign(&menuItem.FontFamilyName, L"Segoe MDL2 Assets");
        std::vector<InputDialMenuItem>::push_back(**(std::vector<InputDialMenuItem> ***)(a1 + 16), &menuItem);
        InputDialMenuItem::~InputDialMenuItem(&menuItem);
        std::wstring::_Tidy(&info.Text, 1, 0LL);
        std::wstring::_Tidy(&info.IconText, 1, 0LL);
        std::wstring::_Tidy(&iconText, 1, 0LL);
        ++Myfirst;
      }
      if ( Mylast - perAppCustomTools._Myfirst )
        ***(_DWORD ***)(a1 + 24) = 256;
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&perAppCustomTools);
    return 0LL;
  }
}
