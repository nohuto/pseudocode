/*
 * XREFs of ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180014058
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        __int64 **a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r15
  DWORD v5; // r14d
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  unsigned int v8; // r13d
  __int64 *v9; // rax
  __int64 *i; // rax
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  int v14; // [rsp+28h] [rbp-39h] BYREF
  _BYTE Source[4]; // [rsp+2Ch] [rbp-35h] BYREF
  int *v16; // [rsp+30h] [rbp-31h] BYREF
  unsigned int *v17; // [rsp+38h] [rbp-29h] BYREF
  char v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  _QWORD Src[4]; // [rsp+50h] [rbp-11h] BYREF
  WCHAR v21[16]; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  v14 = 0;
  std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
  v16 = &v14;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>(&v17, &v16);
  v4 = 17LL * *((unsigned int *)a2 + 2);
  if ( v4 > 0xFFFFFFFF )
  {
    v14 = -2147024362;
  }
  else
  {
    v14 = 0;
    nstd::make_unique<unsigned char [0]>(&v16, (unsigned int)v4);
    v5 = 0;
    v6 = *a2;
    v7 = (__int64 *)*v6;
    while ( v7 != v6 )
    {
      if ( v5 >= (unsigned int)v4 )
        goto LABEL_28;
      if ( *((_BYTE *)v7 + 45) )
      {
        memcpy_s((char *)v16 + v5, (unsigned int)v4 - v5, (char *)v7 + 28, 0x10uLL);
        v8 = v5 + 16;
        if ( v5 + 16 < v5 )
          goto LABEL_29;
        v14 = 0;
        if ( v8 >= (unsigned int)v4 )
        {
          v14 = -2147024785;
          goto LABEL_24;
        }
        Source[0] = *((_BYTE *)v7 + 44);
        memcpy_s((char *)v16 + v8, (unsigned int)v4 - v8, Source, 1uLL);
        v5 += 17;
        if ( v8 + 1 < v8 )
        {
LABEL_29:
          v14 = -2147024362;
          goto LABEL_24;
        }
        v14 = 0;
        if ( v5 > (unsigned int)v4 )
        {
LABEL_28:
          v14 = -2147024785;
          goto LABEL_24;
        }
      }
      if ( !*((_BYTE *)v7 + 25) )
      {
        v9 = (__int64 *)v7[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          do
          {
            v7 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    std::wstring::wstring(v21, word_180111618);
    v11 = (const WCHAR *)Src;
    if ( Src[3] >= 8uLL )
      v11 = (const WCHAR *)Src[0];
    v14 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v11, v16, v5, v21);
    LOBYTE(v12) = 1;
    std::wstring::_Tidy(v21, v12, 0LL);
    v13 = v18;
    if ( v14 >= 0 )
      v13 = 0;
    v18 = v13;
LABEL_24:
    operator delete[](v16);
  }
  if ( v18 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xA38,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)*v17,
      v14);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(Src, v3, 0LL);
}
