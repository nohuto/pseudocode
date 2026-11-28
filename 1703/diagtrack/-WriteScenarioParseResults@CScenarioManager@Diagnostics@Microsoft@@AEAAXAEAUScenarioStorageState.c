/*
 * XREFs of ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010EE70
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18010C43C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E5DDC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     memcpy_s_2 @ 0x1801102DC (memcpy_s_2.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct Microsoft::Diagnostics::ScenarioStorageState *a2)
{
  unsigned __int64 v3; // r15
  DWORD v4; // r14d
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  char *v7; // rdi
  DWORD v8; // eax
  unsigned int v9; // r13d
  unsigned int v10; // eax
  const WCHAR *v11; // rcx
  char v12; // al
  _BYTE Source[8]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v14; // [rsp+30h] [rbp-41h] BYREF
  unsigned int *v15; // [rsp+38h] [rbp-39h] BYREF
  char v16; // [rsp+40h] [rbp-31h]
  void *Block[2]; // [rsp+48h] [rbp-29h] BYREF
  const void *Src[4]; // [rsp+58h] [rbp-19h] BYREF
  const void *v19[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Block[1] = (void *)-2LL;
  std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
  v14 = (__int64)&v14;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v15, &v14);
  v3 = 17LL * *((unsigned int *)a2 + 20);
  if ( v3 > 0xFFFFFFFF )
  {
    LODWORD(v14) = -2147024362;
  }
  else
  {
    LODWORD(v14) = 0;
    std::make_unique<unsigned char [0]>(Block, (unsigned int)v3);
    v4 = 0;
    v5 = (__int64 *)*((_QWORD *)a2 + 9);
    v6 = v5;
    v7 = (char *)Block[0];
    while ( 1 )
    {
      v5 = (__int64 *)*v5;
      if ( v5 == v6 )
        break;
      if ( v4 < (unsigned int)v3 )
      {
        memcpy_s_2(&v7[v4], (unsigned int)v3 - v4, v5 + 2, 0x10uLL);
        v8 = v4 + 16;
        v9 = -1;
        if ( v4 + 16 >= v4 )
          v9 = v4 + 16;
        LODWORD(v14) = v8 < v4 ? 0x80070216 : 0;
        if ( v8 < v4 )
          goto LABEL_20;
        if ( v9 < (unsigned int)v3 )
        {
          Source[0] = *((_BYTE *)v5 + 32);
          memcpy_s_2(&v7[v9], (unsigned int)v3 - v9, Source, 1uLL);
          v10 = v9 + 1;
          v4 = -1;
          if ( v9 + 1 >= v9 )
            v4 = v9 + 1;
          LODWORD(v14) = v10 < v9 ? 0x80070216 : 0;
          if ( v10 < v9 )
            goto LABEL_20;
          if ( v4 <= (unsigned int)v3 )
            continue;
        }
      }
      LODWORD(v14) = -2147024785;
      goto LABEL_20;
    }
    std::wstring::wstring(v19, &pwsz);
    v11 = (const WCHAR *)Src;
    if ( Src[3] >= (const void *)8 )
      v11 = (const WCHAR *)Src[0];
    LODWORD(v14) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v11, v7, v4, (const WCHAR *)v19);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
    v12 = v16;
    if ( (int)v14 >= 0 )
      v12 = 0;
    v16 = v12;
LABEL_20:
    if ( v7 )
      operator delete(v7);
  }
  if ( v16 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xD8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)*v15);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}
