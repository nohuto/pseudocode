/*
 * XREFs of _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BAC34 (--1StateRepositoryUseURLReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC578 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801F8764 (-Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F89E4 (-QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall lambda_f98490b3a760e858312e9d16107d203f_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  const unsigned __int16 *ExtensionW; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  CShellExecute *v8; // rcx
  struct IBindCtx *v9; // rax
  IBindCtx *pbc; // [rsp+30h] [rbp-40h] BYREF
  bool v12; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int128 v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)**a1 + 24LL))(
         **a1,
         458756LL,
         0LL,
         &v13);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)a1[1] + 636);
    v16 = 0LL;
    v5 = StateRepositoryUseURLReader::Init((StateRepositoryUseURLReader *)&v16, v13, ExtensionW);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v12 = 0;
      v5 = StateRepositoryUseURLReader::QueryStateRepositoryForUseURL((StateRepositoryUseURLReader *)&v16, &v12);
      v3 = v5;
      if ( v5 >= 0 )
      {
        if ( v12 )
        {
          v8 = (CShellExecute *)a1[1];
          pbc = 0LL;
          v9 = CShellExecute::_PerformantBindCtx(v8, 1LL, v7);
          Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&pbc, v9);
          if ( SHParseDisplayName((PCWSTR)a1[1] + 2720, pbc, (LPITEMIDLIST *)a1[2], 0, 0LL) >= 0 )
          {
            *a1[3] = *a1[2];
            QueryPerformanceCounter((LARGE_INTEGER *)a1[4]);
            FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
              *(union _LARGE_INTEGER *)a1[5],
              *(union _LARGE_INTEGER *)a1[4],
              0);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
        }
        v3 = 0;
        goto LABEL_13;
      }
      v6 = 1691LL;
    }
    else
    {
      v6 = 1688LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v5);
LABEL_13:
    StateRepositoryUseURLReader::~StateRepositoryUseURLReader((HSTRING *)&v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x694,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v2);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v3;
}
