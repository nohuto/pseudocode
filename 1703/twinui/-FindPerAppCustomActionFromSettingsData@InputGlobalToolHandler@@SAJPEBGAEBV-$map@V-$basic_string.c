/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18001EC90
 * Callers:
 *     _lambda_d34f1b016cab73b1217b61f91ca733bc_::operator() @ 0x18001ED14 (_lambda_d34f1b016cab73b1217b61f91ca733bc_--operator().c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D0D48 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802D15B8 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1800170D8 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1802A3DB0 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802D0B04 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        const wchar_t *appId,
        const std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *appCustomTools,
        bool *matchingAppFound,
        std::vector<Windows::Data::Input::RadialControllerTool> *customTools)
{
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Myhead; // rdi
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Left; // rbx
  const wchar_t **p_Myval; // rsi
  const wchar_t *Buf; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *LastPathSegment; // rbp
  const wchar_t *v14; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Right; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *i; // rax

  *matchingAppFound = 0;
  Myhead = appCustomTools->_Myhead;
  Left = appCustomTools->_Myhead->_Left;
  while ( Left != Myhead )
  {
    p_Myval = (const wchar_t **)&Left->_Myval;
    if ( Left->_Myval.first._Myres < 8 )
      Buf = Left->_Myval.first._Bx._Buf;
    else
      Buf = *p_Myval;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(Buf, appId) )
    {
      *matchingAppFound = 1;
LABEL_28:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(customTools, &Left->_Myval.second);
      break;
    }
    if ( Left->_Myval.first._Myres < 8 )
      v12 = Left->_Myval.first._Bx._Buf;
    else
      v12 = *p_Myval;
    LastPathSegment = wil::FindLastPathSegment(v12);
    v14 = wil::FindLastPathSegment(appId);
    if ( LastPathSegment
      && *LastPathSegment
      && v14
      && *v14
      && InputGlobalToolHandler::IsStringEqualIgnoreCase(LastPathSegment, v14) )
    {
      *matchingAppFound = 1;
    }
    if ( *matchingAppFound )
      goto LABEL_28;
    if ( !Left->_Isnil )
    {
      Right = Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
          Left = i;
        Left = i;
      }
      else
      {
        do
        {
          Left = Right;
          Right = Right->_Left;
        }
        while ( !Right->_Isnil );
      }
    }
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x3B5u,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *matchingAppFound);
  return 0LL;
}
