/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_f25c3108c09649227a5264eab6925f2a_@@@Z @ 0x18041D514
 * Callers:
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18041ED0C (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E8AF0 (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803E8BC0 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041D1D8 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180459244 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_f25c3108c09649227a5264eab6925f2a_>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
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
  unsigned int v14; // r8d
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  int v16; // r9d
  struct _GUID v18; // [rsp+40h] [rbp-48h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v18.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    v12 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
            (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
            &v18,
            v13);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, _QWORD))(**(_QWORD **)&v18.Data1 + 24LL))(
              *(_QWORD *)&v18.Data1,
              a1,
              a3,
              0LL);
      if ( v12 >= 0 )
      {
        *(_QWORD *)v18.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v18, (__int64 *)v18.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  (Windows::Internal::FilePlaceholderHelper *)*a3,
                                                                  a3[9],
                                                                  v14);
        *a9 = 0LL;
        if ( (PlaceholderStatesFromFileAttributesAndReparsePointTag & 3) == 3 )
        {
          v12 = -2147022976;
          **a10 = 0LL;
        }
        else
        {
          if ( a5 == 1 )
            v16 |= 0x10000u;
          v12 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                  *(__int64 *)v18.Data4,
                  0LL,
                  0,
                  v16,
                  0LL,
                  (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
                  a9,
                  0LL);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v18.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    v12 = -2147022976;
    **a10 = 0LL;
  }
  return (unsigned int)v12;
}
