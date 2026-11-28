/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802A54C4
 * Callers:
 *     _lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator() @ 0x18029B264 (_lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_--operator().c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802A578C (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x18028CA6C (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802A49F0 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1802A5BC4 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        const wchar_t *appId,
        const std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *appCustomTools,
        bool *matchingAppFound,
        std::vector<Windows::Data::Input::RadialControllerTool> *customTools)
{
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Myhead; // r14
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Left; // rbx
  const wchar_t **p_Myval; // rdi
  const wchar_t *Buf; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *LastPathSegment; // rbp
  const wchar_t *v13; // rax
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
LABEL_27:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(customTools, &Left->_Myval.second);
      break;
    }
    if ( Left->_Myval.first._Myres < 8 )
      v11 = Left->_Myval.first._Bx._Buf;
    else
      v11 = *p_Myval;
    LastPathSegment = wil::FindLastPathSegment(v11);
    v13 = wil::FindLastPathSegment(appId);
    if ( LastPathSegment
      && *LastPathSegment
      && v13
      && *v13
      && InputGlobalToolHandler::IsStringEqualIgnoreCase(LastPathSegment, v13) )
    {
      *matchingAppFound = 1;
    }
    if ( *matchingAppFound )
      goto LABEL_27;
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
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alglobaltools.cpp",
    "na",
    0x3BDu,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *matchingAppFound);
  return 0LL;
}
