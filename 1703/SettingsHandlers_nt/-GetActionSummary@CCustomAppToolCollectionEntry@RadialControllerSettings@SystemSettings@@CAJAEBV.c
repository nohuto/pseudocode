/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18021E724
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021EC18 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18021F638 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18021F77C (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        __int64 a1,
        void **a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  WCHAR *StringRawBuffer; // rax
  HSTRING *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  char *v14; // rax
  SystemSettings::DataModel *v15; // rbx
  HSTRING *v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rax
  SystemSettings::DataModel *v20[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-28h]
  SystemSettings::DataModel *v22; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             v20,
                                             a1);
    v21 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v22 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v22, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(a2, StringRawBuffer);
      WindowsDeleteString(string);
      string = 0LL;
      v12 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v11);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::append(a2, v14);
        *(_OWORD *)v20 = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                                      v20,
                                      a1);
        if ( HIDWORD(v20[0]) == 30 )
        {
          v15 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( HIDWORD(v20[0]) == 31 )
        {
          v15 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v15 = v20[1];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v17 = SystemSettings::DataModel::GetResourceStringById(v15, &string, v16);
        v18 = v17;
        if ( v17 >= 0 )
        {
          v19 = (char *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::append(a2, v19);
          WindowsDeleteString(string);
          string = 0LL;
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x54,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v17);
          WindowsDeleteString(string);
          string = 0LL;
          result = v18;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v12);
        WindowsDeleteString(string);
        string = 0LL;
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      string = 0LL;
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x59,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollerc"
                                 "ustomapptoolcollectionentry.cpp",
                        v8);
    return (unsigned int)string;
  }
  return result;
}
