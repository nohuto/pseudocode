/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800CD3A0
 * Callers:
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800C6710 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     wil::details::ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___::_ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___ @ 0x18000CEA8 (wil--details--ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___--_ScopeExitFn__lambda_a129.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A8CC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     memcpy_s_0 @ 0x1800CF734 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r14d
  DWORD v4; // esi
  __int64 **v5; // r12
  __int64 *v6; // rdi
  char *v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // eax
  const WCHAR *v10; // rcx
  signed int v11; // [rsp+28h] [rbp-39h] BYREF
  _BYTE Source[4]; // [rsp+2Ch] [rbp-35h] BYREF
  void *Block; // [rsp+30h] [rbp-31h] BYREF
  unsigned int *v14; // [rsp+38h] [rbp-29h] BYREF
  bool v15; // [rsp+40h] [rbp-21h]
  __int64 v16; // [rsp+48h] [rbp-19h]
  _QWORD v17[4]; // [rsp+50h] [rbp-11h] BYREF
  WCHAR v18[16]; // [rsp+70h] [rbp+Fh] BYREF

  v16 = -2LL;
  v11 = 0;
  std::wstring::wstring((char *)v17, L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v17, 0LL);
  v14 = (unsigned int *)&v11;
  v15 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  v3 = -1;
  if ( v2 <= 0xFFFFFFFF )
    v3 = 17 * *((_DWORD *)a1 + 20);
  v11 = v2 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v2 <= 0xFFFFFFFF )
  {
    std::make_unique<unsigned char [0],void>(&Block, v3);
    v4 = 0;
    v5 = (__int64 **)*((_QWORD *)a1 + 9);
    v6 = *v5;
    v7 = (char *)Block;
    while ( v6 != (__int64 *)v5 )
    {
      if ( v4 >= v3 )
        goto LABEL_14;
      memcpy_s_0(&v7[v4], v3 - v4, v6 + 2, 0x10uLL);
      v8 = v4 + 16;
      if ( v4 + 16 < v4 )
      {
        v11 = -2147024362;
        goto LABEL_19;
      }
      v11 = 0;
      if ( v8 >= v3 )
        goto LABEL_14;
      Source[0] = *((_BYTE *)v6 + 32);
      memcpy_s_0(&v7[v8], v3 - v8, Source, 1uLL);
      v9 = v4 + 17;
      v4 = -1;
      if ( v8 + 1 >= v8 )
        v4 = v8 + 1;
      v11 = v9 < v8 ? 0x80070216 : 0;
      if ( v9 < v8 )
        goto LABEL_19;
      if ( v4 > v3 )
      {
LABEL_14:
        v11 = -2147024785;
        goto LABEL_19;
      }
      v6 = (__int64 *)*v6;
    }
    std::wstring::wstring((char *)v18, &word_1801BC754);
    v10 = (const WCHAR *)v17;
    if ( v17[3] >= 8uLL )
      v10 = (const WCHAR *)v17[0];
    v11 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v10, v7, v4, v18);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v15 = v11 < 0;
LABEL_19:
    if ( v7 )
      operator delete(v7);
  }
  wil::details::ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___::_ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___(&v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
}
