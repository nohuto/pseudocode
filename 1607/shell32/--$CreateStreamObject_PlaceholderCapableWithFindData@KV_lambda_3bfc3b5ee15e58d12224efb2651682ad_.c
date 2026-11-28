/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040DF3C (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x180438618 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804386D4 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_3bfc3b5ee15e58d12224efb26516.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_3bfc3b5ee15e58d12224efb2651682ad_>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  int StreamObject_PlaceholderCapableWithCurrent; // ebx
  void **v13; // r8
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  __int64 v15; // r8
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+30h] [rbp-78h]
  __int64 v20; // [rsp+38h] [rbp-70h]
  int v21; // [rsp+40h] [rbp-68h]
  struct _GUID v22; // [rsp+60h] [rbp-48h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v22.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    StreamObject_PlaceholderCapableWithCurrent = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
                                                   (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                                                   &v22,
                                                   v13);
    if ( StreamObject_PlaceholderCapableWithCurrent >= 0 )
    {
      StreamObject_PlaceholderCapableWithCurrent = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _QWORD))(**(_QWORD **)&v22.Data1 + 24LL))(
                                                     *(_QWORD *)&v22.Data1,
                                                     a1,
                                                     a3,
                                                     0LL);
      if ( StreamObject_PlaceholderCapableWithCurrent >= 0 )
      {
        *(_QWORD *)v22.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v22, (__int64 *)v22.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  *a3,
                                                                  a3[9]);
        LODWORD(v19) = a6;
        LODWORD(v18) = a5;
        LODWORD(v17) = a4;
        StreamObject_PlaceholderCapableWithCurrent = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<unsigned long,_lambda_3bfc3b5ee15e58d12224efb2651682ad_>(
                                                       a1,
                                                       *(__int64 *)v22.Data4,
                                                       v15,
                                                       PlaceholderStatesFromFileAttributesAndReparsePointTag,
                                                       v17,
                                                       v18,
                                                       v19,
                                                       v20,
                                                       v21,
                                                       a9);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    return (unsigned int)SHManagedCreateStreamOnFile(a1, a4, 128LL);
  }
  return (unsigned int)StreamObject_PlaceholderCapableWithCurrent;
}
