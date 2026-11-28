/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438AAC
 * Callers:
 *     ??$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@W4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x18043865C (--$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fd664934e6919271d95b378643a3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DF3C (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x180438618 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x180438758 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_la.c)
 *     _lambda_fd664934e6919271d95b378643a3bff6_::operator() @ 0x180439648 (_lambda_fd664934e6919271d95b378643a3bff6_--operator().c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<enum Windows::Storage::FileAccessMode,_lambda_fd664934e6919271d95b378643a3bff6_>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int128 *a8,
        _QWORD *a9,
        __int64 a10)
{
  int v13; // ebx
  void **v14; // r8
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  __int64 v16; // r8
  __int64 v18; // [rsp+20h] [rbp-60h]
  __int64 v19; // [rsp+28h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-48h]
  struct _GUID v22; // [rsp+60h] [rbp-20h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v22.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v13 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
            (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
            &v22,
            v14);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _QWORD))(**(_QWORD **)&v22.Data1 + 24LL))(
              *(_QWORD *)&v22.Data1,
              a1,
              a3,
              0LL);
      if ( v13 >= 0 )
      {
        *(_QWORD *)v22.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v22, (__int64 *)v22.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  *a3,
                                                                  a3[9]);
        LODWORD(v21) = a7;
        LODWORD(v20) = a6;
        LODWORD(v19) = a5;
        LODWORD(v18) = a4;
        v13 = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<enum Windows::Storage::FileAccessMode,_lambda_fd664934e6919271d95b378643a3bff6_>(
                a1,
                *(__int64 *)v22.Data4,
                v16,
                PlaceholderStatesFromFileAttributesAndReparsePointTag,
                v18,
                v19,
                v20,
                v21,
                a8,
                a9,
                a10);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    return (unsigned int)lambda_fd664934e6919271d95b378643a3bff6_::operator()(
                           a10,
                           a1,
                           a4,
                           a5,
                           a7,
                           (__int64)a8,
                           (__int64)a9);
  }
  return (unsigned int)v13;
}
