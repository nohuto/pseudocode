/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x1802C6078
 * Callers:
 *     _lambda_0de923447574f31e3bedcd2b86fea3f8_::operator() @ 0x1802C52AC (_lambda_0de923447574f31e3bedcd2b86fea3f8_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026F690 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FCB8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180278358 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1802BD7C0 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802C4B58 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DumpSettingsDataIfEnabled(Windows::Data::Input::RadialControllerSettings *settingsData)
{
  int v2; // edx
  bool v3; // r8
  std::wstring *v4; // rax
  std::wstring *Ptr; // rcx
  const char *v6; // r9
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Myhead; // rsi
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Left; // rbx
  Windows::Data::Input::RadialControllerTool *Myfirst; // r12
  Windows::Data::Input::RadialControllerTool *Mylast; // rdi
  wchar_t **p_displayName; // rax
  std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *p_Myval; // rcx
  int v13; // edx
  bool v14; // r8
  int *v15; // r15
  int *v16; // r14
  std::wstring *v17; // rax
  int v18; // edx
  bool v19; // r8
  int *v20; // r15
  int *v21; // r14
  std::wstring *v22; // rax
  int v23; // edx
  bool v24; // r8
  int *v25; // r15
  int *v26; // r14
  std::wstring *v27; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Right; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *j; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *i; // rax
  __int64 v31; // [rsp+28h] [rbp-4C0h]
  int defaultActionId; // [rsp+30h] [rbp-4B8h]
  unsigned int dwValue[4]; // [rsp+40h] [rbp-4A8h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v34; // [rsp+50h] [rbp-498h]
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v35; // [rsp+60h] [rbp-488h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v36; // [rsp+70h] [rbp-478h]
  __int64 v37; // [rsp+80h] [rbp-468h]
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > result; // [rsp+90h] [rbp-458h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v39; // [rsp+190h] [rbp-358h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v40; // [rsp+290h] [rbp-258h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v41; // [rsp+390h] [rbp-158h] BYREF
  std::wstring v42; // [rsp+490h] [rbp-58h] BYREF
  void *retaddr; // [rsp+4E8h] [rbp+0h]

  v37 = -2LL;
  dwValue[0] = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", dwValue) >= 0
    && dwValue[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        &result,
        v2,
        v3);
      v34._Ptr = (wchar_t *)L", ";
      *(_QWORD *)&v34._Alias[8] = result.gap10;
      v35 = v34;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v42,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Mylast,
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v35);
      v4 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
             &result,
             &v42);
      Ptr = v4;
      if ( v4->_Myres >= 8 )
        Ptr = (std::wstring *)v4->_Bx._Ptr;
      defaultActionId = settingsData->defaultActions.defaultActionId;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDDu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        Ptr,
        defaultActionId);
      std::wstring::_Tidy(&v42, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&result.gap90[8]);
      *(_QWORD *)&result.gap90[8] = std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)&result.gap90[8]);
      Myhead = settingsData->appTools._Myhead;
      Left = Myhead->_Left;
      while ( Left != Myhead )
      {
        Myfirst = Left->_Myval.second._Myfirst;
        Mylast = Left->_Myval.second._Mylast;
        while ( Myfirst != Mylast )
        {
          p_displayName = (wchar_t **)&Myfirst->displayName;
          if ( Myfirst->displayName._Myres >= 8 )
            p_displayName = (wchar_t **)*p_displayName;
          if ( Left->_Myval.first._Myres < 8 )
            p_Myval = &Left->_Myval;
          else
            p_Myval = (std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *)Left->_Myval.first._Bx._Ptr;
          LODWORD(v31) = Myfirst->toolId;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE4u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            p_Myval,
            v31,
            p_displayName);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v39,
            v13,
            v14);
          v34._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v34._Alias[8] = v39.gap10;
          v15 = Myfirst->virtualKeyActions.click._Mylast;
          v16 = Myfirst->virtualKeyActions.click._Myfirst;
          v42._Bx = v34;
          while ( v16 != v15 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v42,
              v16++);
          v17 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  &v39,
                  &v42);
          if ( v17->_Myres >= 8 )
            v17 = (std::wstring *)v17->_Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xEAu,
            " |---- action=%ws, values=%ws",
            L"click",
            v17);
          std::wstring::_Tidy(&v42, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v39.gap90[8]);
          *(_QWORD *)&v39.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v39.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v40,
            v18,
            v19);
          v36._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v36._Alias[8] = v40.gap10;
          v20 = Myfirst->virtualKeyActions.left._Mylast;
          v21 = Myfirst->virtualKeyActions.left._Myfirst;
          v42._Bx = v36;
          while ( v21 != v20 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v42,
              v21++);
          v22 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  &v40,
                  &v42);
          if ( v22->_Myres >= 8 )
            v22 = (std::wstring *)v22->_Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xEAu,
            " |---- action=%ws, values=%ws",
            L"left",
            v22);
          std::wstring::_Tidy(&v42, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v40.gap90[8]);
          *(_QWORD *)&v40.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v40.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v41,
            v23,
            v24);
          v35._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v35._Alias[8] = v41.gap10;
          v25 = Myfirst->virtualKeyActions.right._Mylast;
          v26 = Myfirst->virtualKeyActions.right._Myfirst;
          v42._Bx = v35;
          while ( v26 != v25 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v42,
              v26++);
          v27 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  &v41,
                  &v42);
          if ( v27->_Myres >= 8 )
            v27 = (std::wstring *)v27->_Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xEAu,
            " |---- action=%ws, values=%ws",
            L"right",
            v27);
          std::wstring::_Tidy(&v42, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v41.gap90[8]);
          *(_QWORD *)&v41.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v41.gap90[8]);
          ++Myfirst;
        }
        if ( !Left->_Isnil )
        {
          Right = Left->_Right;
          if ( Right->_Isnil )
          {
            for ( i = Left->_Parent; !i->_Isnil; i = i->_Parent )
            {
              if ( Left != i->_Right )
                break;
              Left = i;
            }
            Left = i;
          }
          else
          {
            Left = Left->_Right;
            for ( j = Right->_Left; !j->_Isnil; j = j->_Left )
              Left = j;
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0xF3u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v6);
    }
  }
}
