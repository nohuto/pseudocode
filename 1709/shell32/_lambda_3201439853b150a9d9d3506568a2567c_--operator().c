/*
 * XREFs of _lambda_3201439853b150a9d9d3506568a2567c_::operator() @ 0x1801BB218
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004C65C (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BB1EC (--1StateRepositoryUseURLReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC988 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801F9794 (-Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F9A60 (-QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall lambda_3201439853b150a9d9d3506568a2567c_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  const WCHAR *v5; // rsi
  const WCHAR *v6; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v8; // eax
  __int64 v9; // rdx
  LPITEMIDLIST *v10; // rax
  _QWORD *v11; // rax
  bool v12; // r14
  LPITEMIDLIST v13; // rbx
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST *v16; // [rsp+30h] [rbp-19h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-11h] BYREF
  char v18; // [rsp+40h] [rbp-9h]
  bool v19; // [rsp+48h] [rbp-1h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+60h] [rbp+17h]
  __int64 v23; // [rsp+68h] [rbp+1Fh]
  __int128 v24; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)**a1 + 24LL))(
         **a1,
         458756LL,
         0LL,
         &v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = a1[1];
    v5 = &pszStart;
    v6 = &pszStart;
    if ( v4[30] )
      v6 = (const WCHAR *)v4[30];
    ExtensionW = PathFindExtensionW(v6);
    v24 = 0LL;
    v8 = StateRepositoryUseURLReader::Init((StateRepositoryUseURLReader *)&v24, v21, ExtensionW);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v19 = 0;
      v8 = StateRepositoryUseURLReader::QueryStateRepositoryForUseURL((StateRepositoryUseURLReader *)&v24, &v19);
      v3 = v8;
      if ( v8 >= 0 )
      {
        if ( v19 )
        {
          CShellExecute::CreateParsingBindCtx((__int64)a1[1], &pbc, 1);
          v10 = (LPITEMIDLIST *)a1[2];
          ppidl = 0LL;
          v16 = v10;
          v11 = a1[1];
          v18 = 1;
          if ( v11[31] )
            v5 = (const WCHAR *)v11[31];
          v12 = SHParseDisplayName(v5, pbc, &ppidl, 0, 0LL) >= 0;
          if ( v18 )
          {
            v13 = ppidl;
            v14 = *v16;
            if ( ppidl != *v16 )
            {
              if ( v14 )
                CoTaskMemFree(v14);
              *v16 = v13;
            }
          }
          if ( v12 )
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
        goto LABEL_22;
      }
      v9 = 1638LL;
    }
    else
    {
      v9 = 1635LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v8);
LABEL_22:
    StateRepositoryUseURLReader::~StateRepositoryUseURLReader((HSTRING *)&v24);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x65F,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v2);
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v3;
}
