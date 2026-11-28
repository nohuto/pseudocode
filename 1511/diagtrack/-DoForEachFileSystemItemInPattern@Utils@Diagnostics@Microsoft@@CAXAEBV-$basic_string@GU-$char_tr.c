/*
 * XREFs of ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z @ 0x18000DF10 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18000DF8C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1CAutoFindFile@@QEAA@XZ @ 0x18000E010 (--1CAutoFindFile@@QEAA@XZ.c)
 *     ?next@CAutoFindFile@@QEAAXXZ @ 0x18000E058 (-next@CAutoFindFile@@QEAAXXZ.c)
 *     ?begin@CAutoFindFile@@QEAAXXZ @ 0x18002C4D8 (-begin@CAutoFindFile@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180089C34 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(
        _QWORD *a1,
        void **a2,
        int a3,
        __int64 a4)
{
  void **v5; // rsi
  void *v6; // rbx
  __int64 v8; // rsi
  const char *v9; // r9
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 FullFilePath; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  char v16[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[40]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 Src[16]; // [rsp+90h] [rbp-70h] BYREF
  char v19[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-30h]
  __int16 v21; // [rsp+D8h] [rbp-28h]
  int v22; // [rsp+DCh] [rbp-24h]
  __int16 v23; // [rsp+108h] [rbp+8h]
  __int16 v24; // [rsp+10Ah] [rbp+Ah]
  __int16 v25; // [rsp+10Ch] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  LODWORD(v14) = a3;
  v5 = a2;
  if ( (unsigned __int64)a2[3] < 8 )
    v6 = a2;
  else
    v6 = *a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  std::wstring::wstring(Src, a1);
  std::wstring::wstring(v19, v6);
  v20 = -1LL;
  v21 = 0;
  CAutoFindFile::begin((CAutoFindFile *)Src);
  if ( !(_BYTE)v21 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x173B,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        v10);
      __debugbreak();
    }
    goto LABEL_7;
  }
  while ( HIBYTE(v21) )
  {
    if ( v23 == 46 && (!v24 || v24 == 46 && !v25) )
      goto LABEL_17;
    if ( (v22 & 0x10) == 0 || (_DWORD)v14 != 1 )
    {
      if ( (v22 & 0x10) != 0 )
      {
        if ( (_DWORD)v14 == 2 )
        {
          v11 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(v16, a4);
          FullFilePath = CAutoFindFile::getFullFilePath(Src, (__int64)v17);
          Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(FullFilePath, v5, 2LL, v11, v14);
          LOBYTE(v13) = 1;
          std::wstring::_Tidy(v17, v13, 0LL);
        }
        goto LABEL_17;
      }
      if ( (v14 & 0xFFFFFFFD) != 0 )
        goto LABEL_17;
    }
    v8 = *(_QWORD *)(a4 + 24);
    if ( !v8 )
      std::_Xbad_function_call();
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int16 *))(*(_QWORD *)v8 + 16LL))(
            *(_QWORD *)(a4 + 24),
            Src) )
      goto LABEL_7;
    v5 = a2;
LABEL_17:
    CAutoFindFile::next((CAutoFindFile *)Src);
  }
  if ( GetLastError() != 18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x175E,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      v9);
    JUMPOUT(0x18009E7F8LL);
  }
LABEL_7:
  CAutoFindFile::~CAutoFindFile((CAutoFindFile *)Src);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a4);
}
