/*
 * XREFs of ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54
 * Callers:
 *     ?DoForEachDirectoryInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040688 (-DoForEachDirectoryInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?DoForEachFileRecursivelyInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800A93EC (-DoForEachFileRecursivelyInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAAX_N@Z @ 0x180037100 (-_Delete_this@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEB.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??1CAutoFindFile@@QEAA@XZ @ 0x180040B94 (--1CAutoFindFile@@QEAA@XZ.c)
 *     ?begin@CAutoFindFile@@QEAAXXZ @ 0x180040BD4 (-begin@CAutoFindFile@@QEAAXXZ.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z @ 0x180040CA4 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?next@CAutoFindFile@@QEAAXXZ @ 0x180081AF4 (-next@CAutoFindFile@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(
        char *a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  char *v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  void (__fastcall *v9)(_QWORD *, char); // r8
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 FullFilePath; // rax
  __int64 v13; // rcx
  const char *v14; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  _BYTE v16[64]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[4]; // [rsp+80h] [rbp-80h] BYREF
  char v18[32]; // [rsp+A0h] [rbp-60h] BYREF
  char v19[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-20h]
  __int16 v21; // [rsp+E8h] [rbp-18h]
  int v22; // [rsp+ECh] [rbp-14h]
  __int16 v23; // [rsp+118h] [rbp+18h]
  __int16 v24; // [rsp+11Ah] [rbp+1Ah]
  __int16 v25; // [rsp+11Ch] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  LODWORD(v15) = a3;
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = (char *)a2;
  else
    v6 = *(char **)a2;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  std::wstring::wstring(v18, a1);
  std::wstring::wstring(v19, v6);
  v20 = -1LL;
  v21 = 0;
  CAutoFindFile::begin((CAutoFindFile *)v18);
  if ( !(_BYTE)v21 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1E3A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        v10);
      __debugbreak();
    }
    goto LABEL_7;
  }
  while ( HIBYTE(v21) )
  {
    if ( v23 == 46 && (!v24 || v24 == 46 && !v25) )
      goto LABEL_23;
    if ( (v22 & 0x10) == 0 || (_DWORD)v15 != 1 )
    {
      if ( (v22 & 0x10) != 0 )
      {
        if ( (_DWORD)v15 == 2 )
        {
          v11 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(v16, a4);
          FullFilePath = CAutoFindFile::getFullFilePath(v18, v17);
          Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(FullFilePath, a2, 2LL, v11, v15);
          std::wstring::_Tidy(v17, 1, 0LL);
        }
        goto LABEL_23;
      }
      if ( (v15 & 0xFFFFFFFD) != 0 )
        goto LABEL_23;
    }
    v13 = a4[7];
    if ( !v13 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x18007536ALL);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 16LL))(v13, v18) )
      goto LABEL_7;
LABEL_23:
    CAutoFindFile::next((CAutoFindFile *)v18);
  }
  if ( GetLastError() != 18 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v14);
    __debugbreak();
  }
LABEL_7:
  CAutoFindFile::~CAutoFindFile((CAutoFindFile *)v18);
  v8 = (_QWORD *)a4[7];
  if ( v8 )
  {
    v9 = *(void (__fastcall **)(_QWORD *, char))(*v8 + 32LL);
    LOBYTE(v7) = v8 != a4;
    if ( v9 == std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v8,
        v7);
    }
    else if ( v9 == std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this(
        v8,
        v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 32LL))(v8, v7);
    }
    a4[7] = 0LL;
  }
}
