/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801D46D0
 * Callers:
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801DB344 (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801BE9F8 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801BEA2C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D5A54 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D6AC8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801DAA84 (-push_back@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        void **a2,
        unsigned int *a3)
{
  _QWORD *v6; // rax
  struct Windows::Data::Input::RadialControllerTool *v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  void *v12[4]; // [rsp+40h] [rbp-E8h] BYREF
  void *v13; // [rsp+60h] [rbp-C8h] BYREF
  __int16 v14; // [rsp+68h] [rbp-C0h]
  __int64 v15; // [rsp+78h] [rbp-B0h]
  __int64 v16; // [rsp+80h] [rbp-A8h]
  __int16 v17; // [rsp+88h] [rbp-A0h]
  __int64 v18; // [rsp+98h] [rbp-90h]
  __int64 v19; // [rsp+A0h] [rbp-88h]
  __int64 v20; // [rsp+A8h] [rbp-80h]
  __int128 v21; // [rsp+B0h] [rbp-78h]
  __int128 v22; // [rsp+C0h] [rbp-68h]
  __int128 v23; // [rsp+D0h] [rbp-58h]
  __int128 v24; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  std::wstring::wstring(v12, a2);
  v6 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 36,
                   v12);
  *a3 = (v6[1] - *v6) / 144LL;
  std::wstring::_Tidy(v12, 1, 0LL);
  if ( *a3 < 0x10 )
  {
    LODWORD(v13) = 256;
    v16 = 7LL;
    v15 = 0LL;
    v14 = 0;
    v19 = 7LL;
    v18 = 0LL;
    v17 = 0;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v9 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
           (SystemSettings::RadialControllerSettings *)&v13,
           v7);
    v10 = v9;
    if ( v9 >= 0 )
    {
      std::wstring::wstring(v12, a2);
      v11 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
              (__int64 *)this + 36,
              v12);
      std::vector<Windows::Data::Input::RadialControllerTool>::push_back(v11, &v13);
      std::wstring::_Tidy(v12, 1, 0LL);
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x218,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const char *)(unsigned int)v9);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v13);
      return v10;
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x211u,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
