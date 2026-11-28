/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18029B848
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18028BCEC (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180182E30 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x1802982A4 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x18029A63C (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18029A6CC (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18029D238 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *inputSink,
        Windows::Foundation::IEventHandler<IInspectable *> *handler,
        EventRegistrationToken *token,
        unsigned int *sectionId)
{
  unsigned int v8; // ebx
  HRESULT v10; // eax
  InputDialCustomizedAppToolsInfo *v11; // rax
  const char *v12; // r9
  unsigned int *v13; // rax
  unsigned int v14; // edi
  unsigned int *v15; // rbx
  unsigned int v16; // [rsp+30h] [rbp-28h]
  std::shared_ptr<MenuSection> menuSection; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+68h] [rbp+10h] BYREF
  HWND__ *_V0; // [rsp+70h] [rbp+18h] BYREF

  _V0 = inputSink;
  _Keyval = viewWindow;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x152u,
    "AddMenuSection: to 0x%08x",
    (_DWORD)viewWindow);
  std::make_shared<MenuSection,HWND__ * &>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&menuSection, &_V0);
  if ( !menuSection._Ptr )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x156u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024882);
LABEL_3:
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return v8;
  }
  v10 = MenuSection::Initialize(menuSection._Ptr, handler, token);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x157u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v10);
    goto LABEL_3;
  }
  try
  {
    v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&this->_menuPerWindowMap, &_Keyval);
    std::vector<std::shared_ptr<MenuSection>>::push_back(&v11->menuSections, &menuSection);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x15Cu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v12);
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return v16;
  }
  v13 = std::map<HWND__ *,unsigned int>::operator[](&this->_menuSectionCountForWindow, &_Keyval);
  v14 = *v13;
  menuSection._Ptr->_sectionId = *v13;
  v15 = sectionId;
  *sectionId = v14;
  *std::map<HWND__ *,unsigned int>::operator[](&this->_menuSectionCountForWindow, &_Keyval) = v14 + 1;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x162u,
    "Menu Section created with section Id : %d",
    *v15);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  return 0LL;
}
