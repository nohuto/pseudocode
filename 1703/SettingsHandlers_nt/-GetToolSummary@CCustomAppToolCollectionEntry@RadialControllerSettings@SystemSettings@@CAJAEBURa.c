/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021EC18
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x18021E514 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800236C8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18011BFB8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18011C184 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180126AC8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18012DEF8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180162878 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18021E724 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        __int64 a1,
        void **a2)
{
  int ActionSummary; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  unsigned int v14; // ebx
  HSTRING v15; // rbx
  WCHAR *StringRawBuffer; // rsi
  WCHAR *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  void **v22; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-1B8h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v25[136]; // [rsp+40h] [rbp-198h] BYREF
  _QWORD v26[13]; // [rsp+C8h] [rbp-110h] BYREF
  void *v27[4]; // [rsp+130h] [rbp-A8h] BYREF
  void *v28[4]; // [rsp+150h] [rbp-88h] BYREF
  void *v29[4]; // [rsp+170h] [rbp-68h] BYREF
  void *v30[4]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  try
  {
    v29[3] = (void *)7;
    v29[2] = 0LL;
    LOWORD(v29[0]) = 0;
    v28[3] = (void *)7;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    v27[3] = (void *)7;
    v27[2] = 0LL;
    LOWORD(v27[0]) = 0;
    ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
                      a1 + 24,
                      v29);
    v5 = ActionSummary;
    if ( ActionSummary >= 0 )
    {
      v8 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v28);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v10 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1 + 48, v27);
        v11 = v10;
        if ( v10 >= 0 )
        {
          WindowsDeleteString(0LL);
          string[0] = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                                 string,
                                 v12);
          v14 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v24);
            v15 = string[0];
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
            v17 = (WCHAR *)WindowsGetStringRawBuffer(v15, 0LL);
            v18 = std::operator<<<unsigned short>((__int64)v25, v29);
            v19 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v18, v17);
            v20 = std::operator<<<unsigned short>(v19, v28);
            v21 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v20, StringRawBuffer);
            std::operator<<<unsigned short>(v21, v27);
            v22 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                             (__int64)v24,
                             v30);
            std::wstring::assign(a2, v22);
            std::wstring::_Tidy(v30, 1, 0LL);
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v26);
            v26[0] = &std::ios_base::`vftable';
            std::ios_base::_Ios_base_dtor((struct std::ios_base *)v26);
            WindowsDeleteString(v15);
            string[0] = 0LL;
            std::wstring::_Tidy(v27, 1, 0LL);
            std::wstring::_Tidy(v28, 1, 0LL);
            std::wstring::_Tidy(v29, 1, 0LL);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x7A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomappto"
                       "olcollectionentry.cpp",
              (const char *)(unsigned int)ResourceStringById);
            WindowsDeleteString(string[0]);
            string[0] = 0LL;
            std::wstring::_Tidy(v27, 1, 0LL);
            std::wstring::_Tidy(v28, 1, 0LL);
            std::wstring::_Tidy(v29, 1, 0LL);
            result = v14;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x77,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy(v27, 1, 0LL);
          std::wstring::_Tidy(v28, 1, 0LL);
          std::wstring::_Tidy(v29, 1, 0LL);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v8);
        std::wstring::_Tidy(v27, 1, 0LL);
        std::wstring::_Tidy(v28, 1, 0LL);
        std::wstring::_Tidy(v29, 1, 0LL);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ActionSummary);
      std::wstring::_Tidy(v27, 1, 0LL);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(v29, 1, 0LL);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v6);
  }
  return result;
}
