/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_abd8877a83302ca6469a63a3b2a0efd4_@@@Z @ 0x180438940
 * Callers:
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180439CB8 (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DF3C (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x18040E008 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x180438618 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_abd8877a83302ca6469a63a3b2a0efd4_>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9,
        _QWORD **a10)
{
  int v12; // ebx
  void **v13; // r8
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  int v15; // r9d
  struct _GUID v17; // [rsp+40h] [rbp-38h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v17.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v12 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
            (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
            &v17,
            v13);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _QWORD))(**(_QWORD **)&v17.Data1 + 24LL))(
              *(_QWORD *)&v17.Data1,
              a1,
              a3,
              0LL);
      if ( v12 >= 0 )
      {
        *(_QWORD *)v17.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v17, (__int64 *)v17.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  *a3,
                                                                  a3[9]);
        *a9 = 0LL;
        if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 3) == 3 )
        {
          v12 = -2147022976;
          **a10 = 0LL;
        }
        else
        {
          if ( a5 == 1 )
            v15 |= 0x10000u;
          v12 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                  *(__int64 *)v17.Data4,
                  0LL,
                  0,
                  v15,
                  0LL,
                  (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
                  a9,
                  0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    v12 = -2147022976;
    **a10 = 0LL;
  }
  return (unsigned int)v12;
}
