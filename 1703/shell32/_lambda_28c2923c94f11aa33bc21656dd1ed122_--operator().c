/*
 * XREFs of _lambda_28c2923c94f11aa33bc21656dd1ed122_::operator() @ 0x1801F4078
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F6BCC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BAC34 (--1StateRepositoryUseURLReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC578 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z @ 0x1801F864C (-GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z.c)
 *     ?Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z @ 0x1801F8764 (-Init@StateRepositoryUseURLReader@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall lambda_28c2923c94f11aa33bc21656dd1ed122_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  int SupportedProtocols; // eax
  __int64 v9; // rdx
  unsigned __int16 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v1 = *a1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = *(_QWORD *)(v1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)(v3 + 8) + 24LL))(
         v3 + 8,
         458756LL,
         0LL,
         &v14);
  if ( v4 >= 0 )
  {
    v5 = *a1;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = *(_QWORD *)(v5 + 40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)(v6 + 32) + 40LL))(v6 + 32, &v11);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA92,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      goto LABEL_16;
    }
    if ( v14 && v11 && *v11 == 46 )
    {
      v17 = 0LL;
      SupportedProtocols = StateRepositoryUseURLReader::Init((StateRepositoryUseURLReader *)&v17, v14, v11);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2711LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
        StateRepositoryUseURLReader::~StateRepositoryUseURLReader((HSTRING *)&v17);
        goto LABEL_15;
      }
      SupportedProtocols = StateRepositoryUseURLReader::GetSupportedProtocols(
                             (StateRepositoryUseURLReader *)&v17,
                             (unsigned __int16 *)a1[1],
                             *(_DWORD *)a1[2]);
      v4 = SupportedProtocols;
      if ( SupportedProtocols < 0 )
      {
        v9 = 2712LL;
        goto LABEL_11;
      }
      QueryPerformanceCounter((LARGE_INTEGER *)a1[3]);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        *(union _LARGE_INTEGER *)a1[4],
        *(union _LARGE_INTEGER *)a1[3],
        *(_DWORD *)a1[5]);
      *(_BYTE *)a1[6] = 1;
      StateRepositoryUseURLReader::~StateRepositoryUseURLReader((HSTRING *)&v17);
    }
    v4 = -2147024894;
    if ( *(_WORD *)a1[1] )
      v4 = 0;
    goto LABEL_15;
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v4;
}
