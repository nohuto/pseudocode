/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18001DB70
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18001E840 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001AAD8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18001D1E0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001D37C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ??$GetRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@YA?AV?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@0@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18001FC0C (--$GetRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@YA-AV-$IterableR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *globalItems)
{
  HRESULT active; // eax
  unsigned int v7; // ebx
  int v8; // edi
  InputDialMenuStateModel *v9; // rcx
  int v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> > globalItemIterator; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  std::vector<InputDialMenuItem> globalTools; // [rsp+48h] [rbp-B8h] BYREF
  wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> result; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  InputDialMenuItem currentTool; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v21 = -2LL;
  hr = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x195u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  memset(&globalTools, 0, sizeof(globalTools));
  globalItemIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalItemIterator);
  active = globalItems->QueryInterface(
             globalItems,
             &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da,
             (void **)&globalItemIterator);
  v7 = active;
  if ( active < 0 )
  {
    v14 = 409;
  }
  else
  {
    wil::GetRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &result,
      globalItemIterator.ptr_,
      &hr);
    v8 = (result.m_iterator.ptr_ != 0LL) - 1;
    while ( v8 != -1 && *result.m_result >= 0 )
    {
      currentTool.IconText._Myres = 7LL;
      currentTool.IconText._Mysize = 0LL;
      currentTool.IconText._Bx._Buf[0] = 0;
      currentTool.Text._Myres = 7LL;
      currentTool.Text._Mysize = 0LL;
      currentTool.Text._Bx._Buf[0] = 0;
      memset(&currentTool.IconPixelData, 0, 34);
      currentTool.FontFamilyName._Myres = 7LL;
      currentTool.FontFamilyName._Mysize = 0LL;
      currentTool.FontFilePath._Myres = 7LL;
      currentTool.FontFilePath._Mysize = 0LL;
      currentTool.FontFilePath._Bx._Buf[0] = 0;
      if ( result.m_element.m_value )
      {
        if ( result.m_element.m_value == RadialControllerSystemMenuItemKind_Zoom )
        {
          v10 = InputDialMenuStateModel::_AddGlobalTool(0LL, 2u, 0x33F9u, &word_180569A54, &globalTools);
          v7 = v10;
          if ( v10 < 0 )
          {
            v15 = 419;
            goto LABEL_32;
          }
        }
        else if ( result.m_element.m_value == RadialControllerSystemMenuItemKind_UndoRedo )
        {
          v10 = InputDialMenuStateModel::_AddGlobalTool(
                  (InputDialMenuStateModel *)(unsigned int)(result.m_element.m_value - 2),
                  4u,
                  0x33F7u,
                  &word_18056C10C,
                  &globalTools);
          v7 = v10;
          if ( v10 < 0 )
          {
            v15 = 422;
            goto LABEL_32;
          }
        }
        else
        {
          v9 = (InputDialMenuStateModel *)(unsigned int)(result.m_element.m_value - 3);
          if ( result.m_element.m_value == RadialControllerSystemMenuItemKind_Volume )
          {
            v10 = InputDialMenuStateModel::_AddGlobalTool(v9, 0, 0x33F6u, &icon, &globalTools);
            v7 = v10;
            if ( v10 < 0 )
            {
              v15 = 425;
              goto LABEL_32;
            }
          }
          else if ( result.m_element.m_value == RadialControllerSystemMenuItemKind_NextPreviousTrack )
          {
            v10 = InputDialMenuStateModel::_AddGlobalTool(v9, 5u, 0x33F8u, &word_18056C108, &globalTools);
            v7 = v10;
            if ( v10 < 0 )
            {
              v15 = 428;
              goto LABEL_32;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1AFu,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v10 = InputDialMenuStateModel::_AddGlobalTool(0LL, 1u, 0x33F5u, &word_180569D60, &globalTools);
        v7 = v10;
        if ( v10 < 0 )
        {
          v15 = 416;
LABEL_32:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v15,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v10);
          InputDialMenuItem::~InputDialMenuItem(&currentTool);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
          goto LABEL_19;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&currentTool);
      v11 = result.m_iterator.ptr_->MoveNext(result.m_iterator.ptr_, v16);
      *result.m_result = v11;
      if ( v11 >= 0
        && v16[0]
        && (v12 = result.m_iterator.ptr_->get_Current(
                    result.m_iterator.ptr_,
                    (Windows::UI::Input::RadialControllerSystemMenuItemKind *)&result.m_element),
            *result.m_result = v12,
            v12 >= 0) )
      {
        ++v8;
      }
      else
      {
        v8 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    active = AppCustomizedMenuMap::SetGlobalTools(&this->_appCustomizedMenuMap, viewWindow, &globalTools);
    v7 = active;
    if ( active < 0 )
    {
      v14 = 437;
    }
    else
    {
      active = InputDialMenuStateModel::_DismissMenu(this);
      v7 = active;
      if ( active < 0 )
      {
        v14 = 438;
      }
      else
      {
        active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, viewWindow);
        v7 = active;
        if ( active >= 0 )
        {
          v7 = 0;
          goto LABEL_19;
        }
        v14 = 442;
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalItemIterator);
  std::vector<InputDialMenuItem>::_Tidy(&globalTools);
  return v7;
}
