/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1802170FC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18021AAC0 (std--_Func_impl_std--_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std_ea_18021AAC0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800236C8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180126AC8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18012DEF8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180162878 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18021130C (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 *a1)
{
  void **v2; // rax
  const char *v3; // r9
  __int64 *v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  void **v14; // rax
  __int64 *v15; // rax
  __int64 *i; // rax
  __int64 v17; // [rsp+28h] [rbp-300h]
  unsigned int v18[4]; // [rsp+40h] [rbp-2E8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-2D8h]
  __int128 v20; // [rsp+60h] [rbp-2C8h] BYREF
  __int128 v21; // [rsp+70h] [rbp-2B8h]
  __int64 v22; // [rsp+80h] [rbp-2A8h]
  __int128 v23; // [rsp+88h] [rbp-2A0h] BYREF
  __int128 v24; // [rsp+98h] [rbp-290h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-280h] BYREF
  _QWORD v26[2]; // [rsp+C0h] [rbp-268h] BYREF
  _BYTE v27[136]; // [rsp+D0h] [rbp-258h] BYREF
  _QWORD v28[13]; // [rsp+158h] [rbp-1D0h] BYREF
  _QWORD v29[2]; // [rsp+1C0h] [rbp-168h] BYREF
  char v30; // [rsp+1D0h] [rbp-158h] BYREF
  _QWORD v31[13]; // [rsp+258h] [rbp-D0h] BYREF
  void *v32[3]; // [rsp+2C0h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+2D8h] [rbp-50h]
  __int128 v34[2]; // [rsp+2E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v22 = -2LL;
  v18[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v18) >= 0
    && v18[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
      *(_QWORD *)&v19 = L", ";
      *((_QWORD *)&v19 + 1) = &v30;
      v20 = v19;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        v34,
        *a1,
        a1[1],
        &v20);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v29,
        v32);
      v2 = v32;
      if ( v33 >= 8 )
        v2 = (void **)v32[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x6Du,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v2);
      std::wstring::_Tidy(v32, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v31);
      v31[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v31);
      v4 = (__int64 *)a1[13];
      v5 = (__int64 *)*v4;
      while ( v5 != v4 )
      {
        v6 = v5[8];
        v7 = v5[9];
        while ( v6 != v7 )
        {
          v8 = (_QWORD *)(v6 + 40);
          if ( *(_QWORD *)(v6 + 64) >= 8uLL )
            v8 = (_QWORD *)*v8;
          if ( (unsigned __int64)v5[7] < 8 )
            v9 = (__int64)(v5 + 4);
          else
            v9 = v5[4];
          LODWORD(v17) = *(_DWORD *)v6;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x74u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v9,
            v17,
            v8);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v26);
          *(_QWORD *)&v19 = L", ";
          *((_QWORD *)&v19 + 1) = v27;
          v34[0] = v19;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v23,
            *(_QWORD *)(v6 + 120),
            *(_QWORD *)(v6 + 128),
            v34);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v26,
            v32);
          v10 = v32;
          if ( v33 >= 8 )
            v10 = (void **)v32[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x78u,
            " |-------- action=%ws, values=%ws",
            L"click",
            v10);
          std::ios_base::clear(
            (std::ios_base *)((char *)v26 + *(int *)(v26[0] + 4LL)),
            *(_QWORD *)&v27[*(int *)(v26[0] + 4LL) + 56] == 0LL ? 4 : 0,
            0);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = v27;
          v34[0] = v21;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v24,
            *(_QWORD *)(v6 + 72),
            *(_QWORD *)(v6 + 80),
            v34);
          v11 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                           (__int64)v26,
                           v34);
          std::wstring::assign(v32, v11);
          std::wstring::_Tidy((void **)v34, 1, 0LL);
          v12 = v32;
          if ( v33 >= 8 )
            v12 = (void **)v32[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x7Du,
            " |-------- action=%ws, values=%ws",
            L"left",
            v12);
          std::ios_base::clear(
            (std::ios_base *)((char *)v26 + *(int *)(v26[0] + 4LL)),
            *(_QWORD *)&v27[*(int *)(v26[0] + 4LL) + 56] == 0LL ? 4 : 0,
            0);
          *(_QWORD *)&v20 = L", ";
          *((_QWORD *)&v20 + 1) = v27;
          v34[0] = v20;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v25,
            *(_QWORD *)(v6 + 96),
            *(_QWORD *)(v6 + 104),
            v34);
          v13 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                           (__int64)v26,
                           v34);
          std::wstring::assign(v32, v13);
          std::wstring::_Tidy((void **)v34, 1, 0LL);
          v14 = v32;
          if ( v33 >= 8 )
            v14 = (void **)v32[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x82u,
            " |-------- action=%ws, values=%ws",
            L"right",
            v14);
          std::wstring::_Tidy(v32, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v28);
          v28[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v28);
          v6 += 144LL;
        }
        if ( !*((_BYTE *)v5 + 25) )
        {
          v15 = (__int64 *)v5[2];
          if ( *((_BYTE *)v15 + 25) )
          {
            for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v5 = i;
            v5 = i;
          }
          else
          {
            do
            {
              v5 = v15;
              v15 = (__int64 *)*v15;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        v3);
    }
  }
}
