/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x18026B18C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180270DC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18025D8C0 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026414C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180269A9C (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180279F1C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  const char *v4; // r9
  __int64 *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // [rsp+30h] [rbp-298h]
  __int64 v12; // [rsp+30h] [rbp-298h]
  unsigned int v13[4]; // [rsp+40h] [rbp-288h] BYREF
  __int128 v14; // [rsp+50h] [rbp-278h] BYREF
  __int64 v15; // [rsp+60h] [rbp-268h]
  _QWORD v16[2]; // [rsp+70h] [rbp-258h] BYREF
  char v17; // [rsp+80h] [rbp-248h] BYREF
  _QWORD v18[2]; // [rsp+170h] [rbp-158h] BYREF
  char v19; // [rsp+180h] [rbp-148h] BYREF
  __int128 v20[2]; // [rsp+270h] [rbp-58h] BYREF
  _OWORD v21[2]; // [rsp+290h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v15 = -2LL;
  v13[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v13) >= 0
    && v13[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v16);
      *(_QWORD *)&v14 = L", ";
      *((_QWORD *)&v14 + 1) = &v17;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        v20,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v14);
      v2 = (_QWORD *)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                       v16,
                       v21);
      v3 = v2;
      if ( v2[3] >= 8uLL )
        v3 = (_QWORD *)*v2;
      v11 = *(_DWORD *)(a1 + 24);
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x31u,
        "AppSettings: id=%ws, values=%ws, defaultActionIndex=%d",
        L"global",
        v3,
        v11);
      std::wstring::_Tidy(v21, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v16);
      v5 = **(__int64 ***)(a1 + 104);
      while ( v5 != *(__int64 **)(a1 + 104) )
      {
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v18);
        *(_QWORD *)&v14 = L", ";
        *((_QWORD *)&v14 + 1) = &v19;
        v20[0] = v14;
        std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
          v21,
          v5[8],
          v5[9],
          v20);
        v6 = (_QWORD *)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                         v18,
                         v20);
        v7 = v6;
        if ( v6[3] >= 8uLL )
          v7 = (_QWORD *)*v6;
        if ( (unsigned __int64)v5[7] < 8 )
          v8 = (__int64)(v5 + 4);
        else
          v8 = v5[4];
        LODWORD(v12) = *((_DWORD *)v5 + 22);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          "na",
          0x38u,
          "AppSettings: id=%ws, values=%ws, defaultActionIndex=%d",
          v8,
          v7,
          v12);
        std::wstring::_Tidy(v20, 1, 0LL);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v18);
        if ( !*((_BYTE *)v5 + 25) )
        {
          v9 = (__int64 *)v5[2];
          if ( *((_BYTE *)v9 + 25) )
          {
            for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v5 = i;
            v5 = i;
          }
          else
          {
            do
            {
              v5 = v9;
              v9 = (__int64 *)*v9;
            }
            while ( !*((_BYTE *)v9 + 25) );
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        v4);
    }
  }
}
