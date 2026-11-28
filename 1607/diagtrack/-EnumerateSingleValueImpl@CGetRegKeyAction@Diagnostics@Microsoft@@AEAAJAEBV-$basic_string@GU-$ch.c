/*
 * XREFs of ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180124AA4
 * Callers:
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801248A4 (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E8B00 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E92D8 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  __int64 *v12; // rax
  __int64 *appended; // rax
  __int64 *v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  PHKEY phkResult; // r8
  unsigned __int32 v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  char *v29; // rbx
  unsigned __int32 v30; // eax
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  _QWORD *v35; // rdx
  DWORD cbData; // [rsp+30h] [rbp-A1h] BYREF
  DWORD Type; // [rsp+34h] [rbp-9Dh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-99h] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v40[3]; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int64 v41; // [rsp+68h] [rbp-69h]
  _QWORD v42[3]; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp-49h]
  _QWORD v44[4]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v45[6]; // [rsp+B0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  lpData[1] = (LPBYTE)-2LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
         *a5,
         0LL,
         L"key",
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((char *)v44, *(_QWORD *)(a1 + 136), 1);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"name",
          0LL);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
LABEL_13:
    std::wstring::_Tidy(v44, 1, 0LL);
    return v9;
  }
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v45);
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v45, v44);
  appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                          (Microsoft::Diagnostics::CWideStringStream *)v12,
                          L"\\",
                          1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, a2);
  v14 = v45;
  if ( v45[3] >= 8uLL )
    v14 = (__int64 *)v45[0];
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a5 + 224LL))(*a5, v14);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 514LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    std::wstring::_Tidy(v45, 1, 0LL);
    goto LABEL_13;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 515LL;
    goto LABEL_12;
  }
  std::wstring::_Tidy(v45, 1, 0LL);
  std::wstring::_Tidy(v44, 1, 0LL);
  hKey = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v17 = (const WCHAR *)std::wstring::c_str(a2);
  v19 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v17, 0, 0x20019u, phkResult);
  if ( v19 )
  {
    v20 = 520LL;
LABEL_27:
    v22 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v20,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)v19);
    goto LABEL_57;
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"value",
          0LL);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
            *a5,
            0LL,
            L"name",
            0LL);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 525LL;
      goto LABEL_24;
    }
    v24 = std::wstring::c_str(a3);
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v25 + 224))(v26, v24);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 526LL;
      goto LABEL_24;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v22 = v21;
    if ( v21 < 0 )
    {
      v23 = 527LL;
      goto LABEL_24;
    }
    Type = 0;
    cbData = 0;
    v27 = (const WCHAR *)std::wstring::c_str(a3);
    v19 = RegQueryValueExW(hKey, v27, 0LL, &Type, 0LL, &cbData);
    if ( v19 )
    {
      v20 = 532LL;
      goto LABEL_27;
    }
    std::make_unique<unsigned char [0]>(lpData, cbData);
    v28 = (const WCHAR *)std::wstring::c_str(a3);
    v29 = (char *)lpData[0];
    v30 = RegQueryValueExW(hKey, v28, 0LL, &Type, lpData[0], &cbData);
    if ( v30 )
    {
      v22 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x219,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)v30);
      goto LABEL_55;
    }
    v43 = 7LL;
    v42[2] = 0LL;
    LOWORD(v42[0]) = 0;
    v41 = 7LL;
    v40[2] = 0LL;
    LOWORD(v40[0]) = 0;
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(v44, Type, v29, cbData);
    std::wstring::operator=(v42, ValueFromRegKeyQueryResult);
    std::wstring::_Tidy(v44, 1, 0LL);
    v32 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(&Type, v40);
    v22 = v32;
    if ( v32 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"type",
              0LL);
      v22 = v32;
      if ( v32 >= 0 )
      {
        v34 = v40;
        if ( v41 >= 8 )
          v34 = (_QWORD *)v40[0];
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v34);
        v22 = v32;
        if ( v32 >= 0 )
        {
          v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v22 = v32;
          if ( v32 >= 0 )
          {
            v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const char *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                    *a5,
                    0LL,
                    L"data",
                    0LL);
            v22 = v32;
            if ( v32 >= 0 )
            {
              v35 = v42;
              if ( v43 >= 8 )
                v35 = (_QWORD *)v42[0];
              v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v35);
              v22 = v32;
              if ( v32 >= 0 )
              {
                v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                v22 = v32;
                if ( v32 >= 0 )
                {
                  v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                  v22 = v32;
                  if ( v32 >= 0 )
                  {
                    v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                    v22 = v32;
                    if ( v32 >= 0 )
                    {
                      v22 = 0;
                      goto LABEL_54;
                    }
                    v33 = 556LL;
                  }
                  else
                  {
                    v33 = 555LL;
                  }
                }
                else
                {
                  v33 = 554LL;
                }
              }
              else
              {
                v33 = 552LL;
              }
            }
            else
            {
              v33 = 551LL;
            }
          }
          else
          {
            v33 = 548LL;
          }
        }
        else
        {
          v33 = 547LL;
        }
      }
      else
      {
        v33 = 546LL;
      }
    }
    else
    {
      v33 = 543LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v32);
LABEL_54:
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v42, 1, 0LL);
LABEL_55:
    if ( v29 )
      operator delete(v29);
    goto LABEL_57;
  }
  v23 = 522LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
    (const char *)(unsigned int)v21);
LABEL_57:
  if ( hKey )
    RegCloseKey(hKey);
  return v22;
}
