/*
 * XREFs of ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664
 * Callers:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     ?CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800729E8 (-CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$c.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x1800F44B4 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180059988 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     ??1CAutoFindFile@@QEAA@XZ @ 0x18005B7D8 (--1CAutoFindFile@@QEAA@XZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?next@CAutoFindFile@@QEAAXXZ @ 0x18005B8FC (-next@CAutoFindFile@@QEAAXXZ.c)
 *     ?begin@CAutoFindFile@@QEAAXXZ @ 0x18005B924 (-begin@CAutoFindFile@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        __int64 a4)
{
  _WORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // r9
  const char *v11; // r9
  void *FullFilePath; // rax
  _BYTE v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-80h] BYREF
  const void *Src[4]; // [rsp+A0h] [rbp-60h] BYREF
  const void *v17[5]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+ECh] [rbp-14h]
  __int16 v20; // [rsp+118h] [rbp+18h]
  __int16 v21; // [rsp+11Ah] [rbp+1Ah]
  __int16 v22; // [rsp+11Ch] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  if ( a2[3] >= 8uLL )
    v6 = (_WORD *)*a2;
  else
    v6 = a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  std::wstring::wstring(Src, a1);
  std::wstring::wstring(v17, v6);
  v17[4] = (const void *)-1LL;
  v18 = 0;
  CAutoFindFile::begin((CAutoFindFile *)Src);
  if ( !(_BYTE)v18 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x607,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        v11);
      __debugbreak();
    }
    goto LABEL_7;
  }
  while ( HIBYTE(v18) )
  {
    if ( v20 == 46 && (!v21 || v21 == 46 && !v22) )
      goto LABEL_17;
    if ( (v19 & 0x10) == 0 || a3 != 1 )
    {
      if ( (v19 & 0x10) != 0 )
      {
        if ( a3 == 2 )
        {
          std::function<void (bool)>::function<void (bool)>((__int64)v14, a4);
          FullFilePath = (void *)CAutoFindFile::getFullFilePath(Src, v15);
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(FullFilePath, a2);
          std::wstring::_Tidy_deallocate_only((__int64)v15);
        }
        goto LABEL_17;
      }
      if ( (a3 & 0xFFFFFFFD) != 0 )
        goto LABEL_17;
    }
    v9 = *(_QWORD *)(a4 + 56);
    if ( !v9 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x18005B7D6LL);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, const void **))(*(_QWORD *)v9 + 16LL))(v9, Src) )
      goto LABEL_7;
LABEL_17:
    CAutoFindFile::next((CAutoFindFile *)Src);
  }
  if ( GetLastError() != 18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x62A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v10);
    JUMPOUT(0x1800BD082LL);
  }
LABEL_7:
  CAutoFindFile::~CAutoFindFile((CAutoFindFile *)Src);
  v8 = *(_QWORD *)(a4 + 56);
  if ( v8 )
  {
    LOBYTE(v7) = v8 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
    *(_QWORD *)(a4 + 56) = 0LL;
  }
}
