/*
 * XREFs of ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88
 * Callers:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18009AA88 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DDAE0 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1AutoFindFile@@QEAA@XZ @ 0x180030B94 (--1AutoFindFile@@QEAA@XZ.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?begin@AutoFindFile@@QEAAXXZ @ 0x180033B34 (-begin@AutoFindFile@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?next@AutoFindFile@@QEAAXXZ @ 0x180033DAC (-next@AutoFindFile@@QEAAXXZ.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x180057344 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
        __int64 **a1,
        _WORD **a2,
        int a3,
        __int64 a4)
{
  _WORD *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 FullFilePath; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  void *Src; // [rsp+20h] [rbp-E0h]
  _BYTE v18[64]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp-80h] BYREF
  char v20[32]; // [rsp+A0h] [rbp-60h] BYREF
  char v21[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-20h]
  __int16 v23; // [rsp+E8h] [rbp-18h]
  int v24; // [rsp+ECh] [rbp-14h]
  __int16 v25; // [rsp+118h] [rbp+18h]
  __int16 v26; // [rsp+11Ah] [rbp+1Ah]
  __int16 v27; // [rsp+11Ch] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  Src = a2;
  v6 = a2;
  if ( (unsigned __int64)a2[3] >= 8 )
    v6 = *a2;
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 **)*a1;
  std::wstring::wstring(v20, a1);
  std::wstring::wstring(v21, v6);
  v22 = -1LL;
  v23 = 0;
  AutoFindFile::begin((AutoFindFile *)v20);
  if ( (_BYTE)v23 )
  {
    while ( 1 )
    {
      if ( !HIBYTE(v23) )
      {
        if ( GetLastError() != 18 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x62F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            v14);
        goto LABEL_35;
      }
      if ( v25 != 46 || v26 && (v26 != 46 || v27) )
      {
        if ( (v24 & 0x10) == 0 || a3 != 1 )
        {
          if ( (v24 & 0x10) != 0 )
          {
            if ( a3 == 2 )
            {
              v9 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
                     v18,
                     a4);
              FullFilePath = AutoFindFile::getFullFilePath(v20, v19);
              LOBYTE(v9) = (unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
                                              FullFilePath,
                                              Src,
                                              2LL,
                                              v9,
                                              Src) == 0;
              std::wstring::_Tidy_deallocate((__int64)v19);
              if ( (_BYTE)v9 )
                goto LABEL_31;
            }
            goto LABEL_15;
          }
          if ( (a3 & 0xFFFFFFFD) != 0 )
            goto LABEL_15;
        }
        v8 = *(_QWORD *)(a4 + 56);
        if ( !v8 )
        {
          std::_Xbad_function_call();
LABEL_31:
          AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
          v12 = *(_QWORD *)(a4 + 56);
          if ( v12 )
          {
LABEL_28:
            LOBYTE(v11) = v12 != a4;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v11);
            *(_QWORD *)(a4 + 56) = 0LL;
          }
          return 0;
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 16LL))(v8, v20) )
        {
          AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
          v12 = *(_QWORD *)(a4 + 56);
          if ( v12 )
            goto LABEL_28;
          return 0;
        }
      }
LABEL_15:
      AutoFindFile::next((AutoFindFile *)v20);
    }
  }
  if ( GetLastError() != 2 && GetLastError() != 3 && GetLastError() != 18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x608,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v7);
    __debugbreak();
  }
LABEL_35:
  AutoFindFile::~AutoFindFile((AutoFindFile *)v20);
  v16 = *(_QWORD *)(a4 + 56);
  if ( v16 )
  {
    LOBYTE(v15) = v16 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15);
    *(_QWORD *)(a4 + 56) = 0LL;
  }
  return 1;
}
